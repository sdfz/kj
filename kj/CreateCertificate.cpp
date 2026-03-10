#include "CreateCertificate.h"
#include <QComboBox>

#include "GlobalObj.h"
#include "AccountFile.h"
#include "AccountingSubject.h"

CreateCertificate::CreateCertificate(QWidget *parent) : QWidget(parent)
{
	ui.setupUi(this);
    setAttribute(Qt::WA_StyledBackground);

    InitCertificate();
    RightMenuInit();

    //附件
    connect(ui.pushButton, &QPushButton::clicked, [=]()
    {
        G::GetAccountFileObj<AccountFile>()->exec();
        int RowCount = G::GetAccountFileObj<AccountFile>()->ui.tableWidget->rowCount();
        ui.lineEdit_2->setText(QString::number(RowCount));
    });
}

CreateCertificate::~CreateCertificate()
{

}

void CreateCertificate::Init()
{
}

void CreateCertificate::InitCertificate()
{
    connect(ui.pushButton_2, &QPushButton::clicked, this, &CreateCertificate::AddCertificate);

    ui.tableWidget_2->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
    ui.tableWidget_2->setRowHeight(0, 44);
    ui.tableWidget_2->setColumnWidth(0, 216);

	// 有时候选中表格是蓝色 没有马上进入可编辑输入状态，去掉选中状态，鼠标选中表格后直接可以输入
	ui.tableWidget_2->setEditTriggers(
		QAbstractItemView::CurrentChanged |   // 当前项一变就进编辑
		QAbstractItemView::SelectedClicked);  // 或者只保留这一个也行

    //初始化插入 10 行
    for (size_t i = 0; i < 10; i++)
    {
        emit AddCertificate();
    }

    ui.tableWidget_2->setRowHeight(2, 44);
    ui.tableWidget_2->setColumnWidth(2, 216);

    ui.tableWidget_2->setRowHeight(3, 44);
    ui.tableWidget_2->setColumnWidth(3, 216);

    //录凭证计算 列表内容改变触发
    connect(ui.tableWidget_2, &QTableWidget::cellChanged, this, &CreateCertificate::Recalculate);

    //控制科目表被点击后，如果什么都没有做，点击第0 2 3 表项 就隐藏科目表
    connect(ui.tableWidget_2, &QTableWidget::cellClicked, [=](int row, int column)
    {
        if (column == 0 || column == 2 || column == 3)
        {
            if (G::GetAccountingSubjectObj<AccountingSubject>()->isVisible())
                G::GetAccountingSubjectObj<AccountingSubject>()->hide();
        }
    });

    //录凭证提交
    connect(ui.pushButton_3, &QPushButton::clicked, this, &CreateCertificate::RecordSubmission);

    ui.tableWidget_2->setMouseTracking(true);  //设置鼠标追踪
    connect(ui.tableWidget_2, SIGNAL(entered(QModelIndex)), this, SLOT(slot_tooltip(QModelIndex)));
}

void CreateCertificate::RightMenuInit()
{
    //======右键菜单初始化
    //初始化表格右键显示菜单
    ui.tableWidget_2->setContextMenuPolicy(Qt::CustomContextMenu);
    m_tableMenu = new QMenu(ui.tableWidget_2);
    connect(ui.tableWidget_2, &QTableWidget::customContextMenuRequested, this, &CreateCertificate::on_tab_ContextMenu);

    //触发右键选择那行数据信号和槽
    connect(m_tableMenu, &QMenu::triggered, this, &CreateCertificate::DefaultColumnByName);

    m_ActionFront = new QAction("上一行插入", ui.tableWidget_2);
    m_tableMenu->addAction(m_ActionFront);
    m_ActionEnd = new QAction("下一行插入", ui.tableWidget_2);
    m_tableMenu->addAction(m_ActionEnd);
    m_ActionDelete = new QAction("删除当前行", ui.tableWidget_2);
    m_tableMenu->addAction(m_ActionDelete);
    //======右键菜单初始化
}

void CreateCertificate::RecordSubmission()
{
	g_CertificateHead = { 0 };
	g_CertificateBody.clear();

    ui.label_4->hide();
    g_CertificateHead.pz_zt_tyshxydm = m_tyshxydmID;

    int currentIndex = ui.comboBox->currentIndex();
    QString currentText = ui.comboBox->itemText(currentIndex);
	g_CertificateHead.pz_pzz = currentText;

	g_CertificateHead.pz_h = ui.lineEdit->text().toInt();
	g_CertificateHead.pz_rq = ui.dateEdit_3->text();
	g_CertificateHead.pz_dj = ui.lineEdit_2->text();

    /* 录凭证 里面 附件 设计方案
        g_CertificateTable.pz_zt_tyshxydm 表示账套ID，账套下面又有很多凭证，需要进一步用 时间戳 区分
        数据库保存  "database/Img/CertificateFile/账套ID/时间戳/"
    */

    //点提交后重置 附件 ID状态 和 附件上传控件 QTableWidget
    G::GetAccountFileObj<AccountFile>()->m_SjcState = true;
    G::GetAccountFileObj<AccountFile>()->ui.tableWidget->clearContents();
    G::GetAccountFileObj<AccountFile>()->ui.tableWidget->setRowCount(0);//直接设置0，后面在初始化

    QString fjSJC = G::GetAccountFileObj<AccountFile>()->m_sjcID;

    QString ImgPath;
    if (fjSJC.isEmpty())
        ImgPath = "database/Img/CertificateFile/" + g_CertificateHead.pz_zt_tyshxydm + "/";
    else
        ImgPath = "database/Img/CertificateFile/" + g_CertificateHead.pz_zt_tyshxydm + "/" + fjSJC + "/";
	g_CertificateHead.pz_fj = ImgPath;
	g_CertificateHead.pz_bz = ui.textEdit->toPlainText();

    //获取表有多少行，从里面提取数据
    int rowS = ui.tableWidget_2->rowCount();
    for (int row = 0; row < rowS; ++row)
    {
		CertificateBody temp;
		if(ui.tableWidget_2->item(row, 0))
			temp.pzBody_zy = ui.tableWidget_2->item(row, 0)->text();

		QWidget* widget = ui.tableWidget_2->cellWidget(row, 1);
		MyLineEdit* lineEdit = qobject_cast<MyLineEdit*>(widget);
		if (lineEdit)
			temp.pzBody_km = lineEdit->text();

		if (ui.tableWidget_2->item(row, 2))
			temp.pzBody_jf = ui.tableWidget_2->item(row, 2)->text();

		if (ui.tableWidget_2->item(row, 3))
			temp.pzBody_df = ui.tableWidget_2->item(row, 3)->text();


		if (!ui.tableWidget_2->item(row, 0) &&
			lineEdit->text().isEmpty() &&
			!ui.tableWidget_2->item(row, 2) &&
			!ui.tableWidget_2->item(row, 3))
		{
			break;
		}

		temp.pz_pzz = g_CertificateHead.pz_pzz;
		temp.pz_h = g_CertificateHead.pz_h;

		g_CertificateBody.push_back(temp);
    }

    QString date = g_CertificateHead.pz_rq;
    QStringList parts = date.split('/');
    date = parts[0];
    date += "/";
    date += parts[1];
    date += "%";
    if (m_QueryCertificateState == false)
    {
        //G::GetSqliteObj<SqliteObj>()->UpdateCertificateTable(m_tyshxydmID,date, g_CertificateHead.pz_h);

        //插入新凭证
        G::GetSqliteObj<SqliteObj>()->AddCertificateHead(g_CertificateHead);
        G::GetSqliteObj<SqliteObj>()->AddCertificateBody(g_CertificateBody);
    }
    else
    {
        //G::GetSqliteObj<SqliteObj>()->UpdateCertificateTable(m_tyshxydmID,date, g_CertificateHead.pz_h);

        //修改凭证
        //G::GetSqliteObj<SqliteObj>()->UpdateCertificateTable(g_CertificateHead, m_CurrentCertificateID);
    }

    //存入数据库后，开始做清理
    ui.lineEdit_2->clear();
    ui.textEdit->clear();
    ui.dateEdit_3->setDate(QDate::currentDate());
    // 提交凭证后，重新初始化录凭证界面
    ui.tableWidget_2->clearContents();
    ui.tableWidget_2->setRowCount(0);//直接设置0，后面在初始化

    //初始化插入 10 行
    for (size_t i = 0; i < 10; i++)
    {
        emit AddCertificate();
    }

    //点击提交后，重新初始化 记号，根据上次提交的记号值 +1
    QString OutH;
    G::GetSqliteObj<SqliteObj>()->QueryCertificateH(m_tyshxydmID,OutH);
    ui.lineEdit->setText(QString::number(OutH.toInt() + 1));
}

void CreateCertificate::AddCertificate()
{
    // 获取表格的行数
    int rowCount = ui.tableWidget_2->rowCount();

    // 插入一行
    ui.tableWidget_2->insertRow(rowCount);

    MyLineEdit* LineEdit = new MyLineEdit(this);

    // 设置按钮的初始位置（例如，第一行第一列）
    int row = rowCount;
    int column = 1;

    // 将按钮插入到指定单元格中
    ui.tableWidget_2->setCellWidget(row, column, LineEdit);

    ui.tableWidget_2->setRowHeight(rowCount, 44);
    ui.tableWidget_2->setColumnWidth(1, 216);
}

void CreateCertificate::Recalculate(int CurrentRow, int CurrentCol)
{
    //Recalculate 会被多次触发，在别的地方调用了setItem 就会触发，所以这里先断了信号，在 Recalculate 最后重新连接信号
    ui.tableWidget_2->disconnect(SIGNAL(cellChanged(int, int)));
    static bool state = true;//如果使用 = 符号计算，在最后就不用在进入程序赋值

    do
    {
        QString m_id = ui.tableWidget_2->item(CurrentRow, CurrentCol)->text().trimmed();
        double Lsum = 0, Rsum = 0;

        int count = ui.tableWidget_2->rowCount();
        for (size_t i = 0; i <= count; i++)
        {
            QTableWidgetItem* tem2 = ui.tableWidget_2->item(i, 录凭证_借);
            QString m_2;
            if (tem2)
            {
                m_2 = tem2->text().trimmed();
                Lsum += m_2.toDouble();
            }

            QTableWidgetItem* tem3 = ui.tableWidget_2->item(i, 录凭证_贷);
            if (tem3)
            {
                m_2 = tem3->text().trimmed();
                Rsum += m_2.toDouble();
            }
        }

        double temp = 0;
        if (CurrentCol == 录凭证_借 && m_id == "=")
        {
            QTableWidgetItem* tem2 = ui.tableWidget_2->item(CurrentRow, 录凭证_借);
            tem2->setTextAlignment(Qt::AlignRight | Qt::AlignCenter);
            if (tem2)
            {
                state = false;
                if (Lsum > Rsum)
                {
                    temp = Lsum - Rsum;
                    Lsum = temp;
                    QString str = QString("%1").arg(QString::number(-Lsum, 'f', 2));
                    tem2->setTextColor(QColor(Qt::red));
                    tem2->setText(str);
                    break;
                }
                else if (Lsum < Rsum)
                {
                    temp = Rsum - Lsum;
                    Lsum = temp;
                    QString str = QString("%1").arg(QString::number(Lsum, 'f', 2));
                    tem2->setText(str);
                    break;
                }

                if (Lsum == Rsum)
                {
                    Lsum = 0;
                }

                tem2->setText(NULL);
                break;
            }
        }
        else if (CurrentCol == 录凭证_贷 && m_id == "=")
        {
            QTableWidgetItem* tem3 = ui.tableWidget_2->item(CurrentRow, 录凭证_贷);
            tem3->setTextAlignment(Qt::AlignRight | Qt::AlignCenter);
            if (tem3)
            {
                state = false;
                if (Lsum > Rsum)
                {
                    temp = Lsum - Rsum;
                    Rsum = temp;

                    QString str = QString("%1").arg(QString::number(Rsum, 'f', 2));
                    tem3->setText(str);
                    break;
                }
                else if (Lsum < Rsum)
                {
                    temp = Rsum - Lsum;
                    Rsum = temp;
                    tem3->setTextColor(QColor(Qt::red));
                    QString str = QString("%1").arg(QString::number(-Rsum, 'f', 2));
                    tem3->setText(str);
                    break;
                }

                if (Lsum == Rsum)
                {
                    Lsum = 0;
                }

                tem3->setText(NULL);
                break;
            }
        }
    } while (false);

    double EndLsum = 0, EndRsum = 0;
    for (size_t i = 0; i <= ui.tableWidget_2->rowCount(); i++)
    {
        QTableWidgetItem* tem2 = ui.tableWidget_2->item(i, 录凭证_借);
        QString m_2;
        if (tem2)
        {
            m_2 = tem2->text().trimmed();
            EndLsum += m_2.toDouble();
        }

        QTableWidgetItem* tem3 = ui.tableWidget_2->item(i, 录凭证_贷);
        if (tem3)
        {
            m_2 = tem3->text().trimmed();
            EndRsum += m_2.toDouble();
        }
    }

    if (CurrentCol == 录凭证_借)
    {
        QTableWidgetItem* tem2 = ui.tableWidget_2->item(CurrentRow, 录凭证_借);
        tem2->setTextAlignment(Qt::AlignRight | Qt::AlignCenter);
        if (state)
        {
            if (tem2)
            {
                QString content = QString("%1").arg(QString::number(tem2->text().toDouble(), 'f', 2));
                if (content != "0.00")
                {
                    tem2->setTextColor(QColor(Qt::black));
                    tem2->setTextAlignment(Qt::AlignRight | Qt::AlignCenter);
                    tem2->setText(content);
                }
            }
        }
        state = true;
    }

    //总数
    QString str = QString("%1").arg(QString::number(EndLsum, 'f', 2));
    ui.jief->setText(str);

    if (CurrentCol == 录凭证_贷)
    {
        QTableWidgetItem* tem3 = ui.tableWidget_2->item(CurrentRow, 录凭证_贷);
        tem3->setTextAlignment(Qt::AlignRight | Qt::AlignCenter);
        if (state)
        {
            if (tem3)
            {
                QString content = QString("%1").arg(QString::number(tem3->text().toDouble(), 'f', 2));
                if (content != "0.00")
                {
                    tem3->setTextColor(QColor(Qt::black));
                    tem3->setTextAlignment(Qt::AlignRight | Qt::AlignCenter);
                    tem3->setText(content);
                }
            }
        }
        state = true;
    }

    //总数
    QString strDai = QString("%1").arg(QString::number(EndRsum, 'f', 2));
    ui.daif->setText(strDai);

    connect(ui.tableWidget_2, &QTableWidget::cellChanged, this, &CreateCertificate::Recalculate);
}


void CreateCertificate::InsertRow(int CurrentR)
{
    MyLineEdit* LineEdit = new MyLineEdit(this);

    // 设置按钮的初始位置（例如，第一行第一列）
    int row = CurrentR;
    int column = 1;

    // 将按钮插入到指定单元格中
    ui.tableWidget_2->setCellWidget(row, column, LineEdit);

    ui.tableWidget_2->setRowHeight(CurrentR, 44);
    ui.tableWidget_2->setColumnWidth(1, 219);
}


void CreateCertificate::on_tab_ContextMenu(const QPoint& pos)
{
    QModelIndex index = ui.tableWidget_2->indexAt(pos);    //找到tableview当前位置信息
    //获取鼠标右键点击表格出现的坐标 mRow  mColumn
    int mRow1 = index.row();
    int mColumn1 = index.column();

    //获取表格总共有多少行
    int tabcount = ui.tableWidget_2->rowCount();
    m_CurrentRow = index.row();    //获取到了当前右键所选的行数
    if (mRow1 >= 0 && mRow1 <= tabcount)
    {
        if (index.isValid())        //如果行数有效，则显示菜单
        {
            //QString m_id = ui.tableWidget_2->item(mRow1, mColumn1)->text().trimmed();
            m_tableMenu->exec(QCursor::pos());
        }
    }
}

void CreateCertificate::DefaultColumnByName(QAction* act)
{
    if (act->text() == "上一行插入")
    {
        ui.tableWidget_2->insertRow(m_CurrentRow);
        InsertRow(m_CurrentRow);
    }
    else if (act->text() == "下一行插入")
    {
        ui.tableWidget_2->insertRow(m_CurrentRow + 1);
        InsertRow(m_CurrentRow + 1);
    }
    else if (act->text() == "删除当前行")
    {
        ui.tableWidget_2->removeRow(m_CurrentRow);
        emit Recalculate(0,0);
    }
}

void CreateCertificate::showEvent(QShowEvent* event)
{
    m_QueryCertificateState = false;
    ui.label_4->hide();

    QString OutH;
    G::GetSqliteObj<SqliteObj>()->QueryCertificateH(m_tyshxydmID,OutH);
    ui.lineEdit->setText(QString::number(OutH.toInt() + 1));
    //点提交或者窗口重新显示  重置 附件 ID 状态 和 附件上传控件
    G::GetAccountFileObj<AccountFile>()->m_SjcState = true;
    G::GetAccountFileObj<AccountFile>()->ui.tableWidget->clearContents();
    G::GetAccountFileObj<AccountFile>()->ui.tableWidget->setRowCount(0);//直接设置0，后面在初始化
    ui.dateEdit_3->setDate(QDate::currentDate());

    // 每次显示凭证界面，重新初始化录凭证界面
    ui.tableWidget_2->clearContents();
    ui.tableWidget_2->setRowCount(0);//直接设置0，后面在初始化

    //初始化插入 10 行
    for (size_t i = 0; i < 10; i++)
    {
        emit AddCertificate();
    }
}

