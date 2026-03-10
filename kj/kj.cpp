#include "kj.h"
#include "ContractCreate.h"
#include "Account.h"

#include "kj.h"
#include "kj.h"
#include "GlobalObj.h"
#include <QWidgetAction>

#include <QCheckBox>

kj::kj(bool resizeEnable,bool shadowBorder,bool winNativeEvent,QWidget* parent)
{
    ui.setupUi(this);
    this->initForm();
}

kj::~kj()
{
}

void kj::Init()
{
	ui.stackedWidget_2->setCurrentIndex(0); // 默认显示合同界面
	InitHt();
	InitZt();
}

// 合同逻辑 ===================================
void kj::InitHt()
{
	//客户管理对象

	//全局菜单信号 首页界面切换
	connect(ui.kj_pushButton, &QPushButton::clicked, [=]()
	{
		MenuChecked(ui.kj_pushButton);
		//m_KhDlg->showMaximized();
		ui.stackedWidget_2->setCurrentIndex(0);
	});

	connect(ui.kj_pushButton_2, &QPushButton::clicked, [=]()
	{
		MenuChecked(ui.kj_pushButton_2);
		//m_DzDlg->showMaximized();
		ui.stackedWidget_2->setCurrentIndex(1);
	});

	//增加合同按钮
	connect(ui.pushButton_2, &QPushButton::clicked, this, &kj::ShowContractWin);

	//合同详情显示图片 连接 itemClicked 信号到槽函数
	connect(ui.listWidget, &QListWidget::itemClicked, this, &kj::onItemClickedImg);

	//工商详情翻页信号
	connect(ui.pushButton_4, &QPushButton::clicked, this, &kj::UpdateGSDataPreviousPage);
	connect(ui.pushButton_5, &QPushButton::clicked, this, &kj::UpdateGSDataNextPage);

	ui.tableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);// 设置表头拉伸，使得所有列宽度相同
	ui.tableWidget->setSelectionBehavior(QAbstractItemView::SelectRows); //一次智能选中一行
	ui.tableWidget->verticalHeader()->setVisible(false);

	//初始化合同表
	InitAllContractTable();

	// 连接点击信号
	connect(ui.tableWidget, &QTableWidget::cellClicked, this, [=](int row, int column)
	{
		if (ui.tableWidget->item(row, 2))
		{
			QString htbh = ui.tableWidget->item(row, 2)->text();
			m_CCL_ContractSubGsTable.clear();
			//通过唯一合同编号找到 Contract 数据库 ID，在拿 ID 去工商服务表里面查询对应的数据
			QString retId = G::GetSqliteObj<SqliteObj>()->QueryContractTableID(htbh);
			if (retId.isEmpty())
				return;
			G::GetSqliteObj<SqliteObj>()->QueryContractIDRow(g_ContractTable, retId);//通过ID 获取当前行ID行数据
			G::GetSqliteObj<SqliteObj>()->QueryContractSubGsTable(m_CCL_ContractSubGsTable, retId);//通过ID 获取当前行关联的 工商服务 数据

			//点击某一个合同列表控件显示详情
			G::GetkjObj<kj>()->UpdateContractXQData(g_ContractTable, m_CCL_ContractSubGsTable);
		}
	});


	//合同搜索框增加搜索按钮
	QPushButton* btn = new QPushButton(ui.lineEdit);
	btn->setStyleSheet("border-image: url(:/skin/image/g_search.png);");
	btn->setFixedSize(18, 18);
	btn->setCheckable(true);
	btn->setCursor(Qt::PointingHandCursor);

	QWidgetAction* widgetAction = new QWidgetAction(ui.lineEdit);
	widgetAction->setDefaultWidget(btn);

	ui.lineEdit->addAction(widgetAction, QLineEdit::TrailingPosition);
	connect(btn, &QPushButton::clicked, [=](bool checked)
	{

	});
}

void kj::MenuChecked(QPushButton* obj)
{
    for (auto iter : m_AllWid)
    {
        if (iter->isVisible())
        {
            iter->hide();
        }
    }

    QList<QPushButton*> list_button = ui.kj_menu->findChildren<QPushButton*>();
    for (size_t i = 0; i < list_button.size(); i++)
    {
        QString str;
        str.sprintf("QPushButton{border-image: url(:/skin/image/index_menu/%d.png);} QPushButton:hover{border-image: url(:/skin/image/index_menu/0_%d.png);}", i,i);
        list_button[i]->setStyleSheet(str);

        if (obj == list_button[i])
        {
            str.sprintf("QPushButton{border-image: url(:/skin/image/index_menu/0_%d.png);}", i);
            list_button[i]->setStyleSheet(str);
        }
    }
}

void kj::initForm()
{

    // 获取主屏幕
    QScreen* screen = QGuiApplication::primaryScreen();
    if (screen)
    {
        // 计算窗口的位置以使其居中
        int centerX = screen->geometry().center().x() - this->width() / 2;
        int centerY = screen->geometry().center().y() - this->height() / 2;
        this->move(centerX, centerY);
    }
}

void kj::InitAllContractTable()
{
	G::GetSqliteObj<SqliteObj>()->QueryContractAllDataTable(&m_ShowContractTable, m_ContractTableOffID);

	int vlength = m_ShowContractTable.size();

	for (size_t i = m_ContractTableOffID; i < vlength; i++)
	{
		ui.tableWidget->insertRow(i);

		ui.tableWidget->setCellWidget(i, 0, new QCheckBox);// 将按钮插入到指定单元格中

		ui.tableWidget->setItem(i, 1, new QTableWidgetItem(m_ShowContractTable.at(i).gsmc_1));
		ui.tableWidget->setItem(i, 2, new QTableWidgetItem(m_ShowContractTable.at(i).htbh_2));
		ui.tableWidget->setItem(i, 3, new QTableWidgetItem(m_ShowContractTable.at(i).fwksrq_3));
		ui.tableWidget->setItem(i, 4, new QTableWidgetItem(m_ShowContractTable.at(i).fwjsrq_3));
		ui.tableWidget->setItem(i, 5, new QTableWidgetItem(m_ShowContractTable.at(i).htje_2));

		// 创建容器 Widget
		QWidget *widget = new QWidget();
		QHBoxLayout *layout = new QHBoxLayout(widget);

		// 创建按钮
		QPushButton *btnEdit = new QPushButton("编辑");
		QPushButton *btnDelete = new QPushButton("删除");

		btnEdit->setProperty("row", i);  // 存储行号属性
		btnDelete->setProperty("row", i);  // 存储行号属性

		// 设置按钮大小
		btnEdit->setFixedSize(50, 20);
		btnDelete->setFixedSize(50, 20);

		// 添加到布局（自动水平排列）
		layout->addWidget(btnEdit);
		layout->addWidget(btnDelete);

		// 布局设置
		layout->setContentsMargins(5, 2, 5, 2);  // 左、上、右、下边距
		layout->setSpacing(5);                    // 按钮间距
		layout->setAlignment(Qt::AlignCenter);    // 整体居中

		// 插入到单元格
		ui.tableWidget->setCellWidget(i, 6, widget);

		// 连接信号（使用 lambda 捕获行号）
		connect(btnEdit, &QPushButton::clicked, this, [=]() {
			qDebug() << "编辑第" << i << "行";
			// 处理编辑逻辑...
		});

		connect(btnDelete, &QPushButton::clicked, this, [=]() {
			qDebug() << "删除第" << i << "行";
			// 处理删除逻辑...
		});



	}
}

void kj::ShowContractWin()
{
	ContractCreate TempObj;
	TempObj.exec();
}

void kj::PreiousAndNextPage(bool LR)
{
	int AllNum = m_xqObjGs.size();
	QString index = ui.label_1993->text().at(0);
	m_currentNumber = index.toInt();

	if (LR)
	{
		if (m_currentNumber >= AllNum - 1)
			return;
		++m_currentNumber;
	}
	else
	{
		if (m_currentNumber <= 0)
			return;
		--m_currentNumber;
	}

	ui.label_1993->setText(QString::number(m_currentNumber) + "/" + QString::number(AllNum - 1));

	ui.label_76->setText(m_xqObjGs[m_currentNumber].fwlx_4);
	ui.label_77->setText(m_xqObjGs[m_currentNumber].fwxm_4);
	ui.label_79->setText(m_xqObjGs[m_currentNumber].fwqx_4);
	ui.label_81->setText(m_xqObjGs[m_currentNumber].fwzj_4);
	ui.label_85->setText(m_xqObjGs[m_currentNumber].skfs_4);
	ui.label_88->setText(m_xqObjGs[m_currentNumber].fwdq_4);
	ui.label_87->setText(m_xqObjGs[m_currentNumber].fwcb_4);
	ui.label_86->setText(m_xqObjGs[m_currentNumber].qtcb_4);
}

//上一页
void kj::UpdateGSDataPreviousPage()
{
	PreiousAndNextPage(FALSE);
}

//下一页
void kj::UpdateGSDataNextPage()
{
	PreiousAndNextPage(TRUE);
}

void kj::UpdateContractXQData(ContractTable& objHt, std::vector<ContractSubGsTable>objGs)
{
	m_xqObjGs = objGs;
	m_currentNumber = 0;

	int AllNum = m_xqObjGs.size();
	if (AllNum == 0)
	{
		AllNum += 1;
	}

	//客户信息
	ui.label->setText(objHt.gsmc_1.at(0));//头像字
	ui.text1->setText(objHt.gsmc_1);//公司名称
	ui.label_4->setText(objHt.khbh_1);
	ui.label_5->setText(objHt.mrlxr_1);
	ui.label_8->setText(objHt.mrlxfs_1);
	ui.label_10->setText(objHt.khly_1);

	//基本信息
	ui.label_26->setText(objHt.htbh_2);
	ui.label_27->setText(objHt.qyrq_2);
	ui.label_29->setText(objHt.htje_2);
	ui.label_31->setText(objHt.ywy_2);

	//代账服务
	ui.label_46->setText(objHt.fwxm_3);
	ui.label_47->setText(objHt.fwqxy_3);
	ui.label_49->setText(objHt.yfwf_3);
	ui.label_51->setText(objHt.fwksrq_3);
	ui.label_54->setText(objHt.fwjsrq_3);
	ui.label_56->setText(objHt.zbf_3);
	ui.label_57->setText(objHt.zsyf_3);
	ui.label_59->setText(objHt.zkje_3);
	ui.label_61->setText(objHt.fwcb_3);
	ui.label_64->setText(objHt.zwzj_3);
	ui.label_65->setText(objHt.sjyfwf_3);
	ui.label_67->setText(objHt.skfs_3);
	ui.label_69->setText(objHt.skzq_3);
	ui.label_71->setText(objHt.qtcb_3);

	//工商服务
	if (!objGs.empty())
	{
		ui.label_1993->setText(QString::number(m_currentNumber) + "/" + QString::number(AllNum - 1));
		ui.label_76->setText(objGs[m_currentNumber].fwlx_4);
		ui.label_77->setText(objGs[m_currentNumber].fwxm_4);
		ui.label_79->setText(objGs[m_currentNumber].fwqx_4);
		ui.label_81->setText(objGs[m_currentNumber].fwzj_4);
		ui.label_85->setText(objGs[m_currentNumber].skfs_4);
		ui.label_88->setText(objGs[m_currentNumber].fwdq_4);
		ui.label_87->setText(objGs[m_currentNumber].fwcb_4);
		ui.label_86->setText(objGs[m_currentNumber].qtcb_4);
	}


	//其他
	ui.textEdit->setText(objHt.bz_5);
	ui.listWidget->clear();
	ui.listWidget->setViewMode(QListWidget::ListMode);
	ui.listWidget->setIconSize(QSize(33, 33));//设置图片显示大小
	ui.listWidget->setGridSize(QSize(32, 62));//设置网格图片显示大小
	ui.listWidget->setResizeMode(QListWidget::Adjust);
	ui.listWidget->setSpacing(20); // 设置项目之间的间距

	/*
		图片默认是存储在程序运行 database/Img/contract/ 目录下，跳过合同编号找到用户点击的是哪个合同列表，加载对应的图片
		 objHt.htbh_2 保存的是合同编号
	*/
	m_ImgPath = "database/Img/contract/" + objHt.htbh_2 + "/";//本地图片路径
	QDir dir(m_ImgPath);

	//目前只支持图片格式显示
	QStringList namefiles;
	namefiles << "*.png" << "*.jpg" << "*.jpeg";

	//查找本地图片路径下的png后缀和jpg和jpeg后缀的图片名  xxx.png  xxx.jpg xxx.jpeg
	m_files = dir.entryList(namefiles, QDir::Files | QDir::Readable, QDir::Name);

	//动态添加item到QListWidget里
	for (int i = 0; i < m_files.size(); i++)
	{
		//如果只想显示图标 不显示 文本 ,参数最后设置空
		QListWidgetItem* newitem = new QListWidgetItem(QIcon(QPixmap(m_ImgPath + "/" + m_files.at(i)).scaled(125, 125)), m_files.at(i));
		//QListWidgetItem* newitem = new QListWidgetItem(QIcon(QPixmap(m_ImgPath + "/" + m_files.at(i)).scaled(125, 125)), "");
		newitem->setSizeHint(QSize(100, 50));
		newitem->setTextColor("#FFFFFF");
		ui.listWidget->addItem(newitem);

		//增加删除和下载按钮，功能还没有实现
		QWidget* w = new QWidget(ui.listWidget);
		QHBoxLayout* layout = new QHBoxLayout(w);
		QPushButton* Delete = new QPushButton("删除");
		QPushButton* Download = new QPushButton("下载");
		layout->addWidget(Delete);
		layout->addWidget(Download);
		w->setLayout(layout);
		ui.listWidget->setItemWidget(newitem, w);
	}
}

void kj::onItemClickedImg(QListWidgetItem* item)
{
	QString Source = item->text();
	for (int i = 0; i < m_files.size(); i++)
	{
		QString Target = m_files.at(i);
		if (Source == Target)
		{
			QString path = m_ImgPath + Source;

			// 创建一个新的对话框来显示放大的图片,后续优化不让鼠标拖动窗口改变大小
			QDialog* dialog = new QDialog(this);
			QLabel* label = new QLabel(dialog);
			label->setPixmap(path); // 设置放大的尺寸
			QVBoxLayout* layout = new QVBoxLayout(dialog);
			layout->addWidget(label);
			dialog->exec(); // 显示对话框
		}
	}
}

void kj::InitOnceContractTable(ContractTable& Obj)
{
	int rowCount = ui.tableWidget->rowCount();
	ui.tableWidget->insertRow(rowCount);

	ui.tableWidget->setCellWidget(rowCount, 0, new QCheckBox);// 将按钮插入到指定单元格中
	ui.tableWidget->setItem(rowCount, 1, new QTableWidgetItem(Obj.gsmc_1));
	ui.tableWidget->setItem(rowCount, 2, new QTableWidgetItem(Obj.htbh_2));
	ui.tableWidget->setItem(rowCount, 3, new QTableWidgetItem(Obj.fwksrq_3));
	ui.tableWidget->setItem(rowCount, 4, new QTableWidgetItem(Obj.fwjsrq_3));
	ui.tableWidget->setItem(rowCount, 5, new QTableWidgetItem(Obj.htje_2));

	// 创建容器 Widget
	QWidget *widget = new QWidget();
	QHBoxLayout *layout = new QHBoxLayout(widget);

	// 创建按钮
	QPushButton *btnEdit = new QPushButton("编辑");
	QPushButton *btnDelete = new QPushButton("删除");

	btnEdit->setProperty("row", rowCount);  // 存储行号属性
	btnDelete->setProperty("row", rowCount);  // 存储行号属性

	// 设置按钮大小
	btnEdit->setFixedSize(50, 20);
	btnDelete->setFixedSize(50, 20);

	// 添加到布局（自动水平排列）
	layout->addWidget(btnEdit);
	layout->addWidget(btnDelete);

	// 布局设置
	layout->setContentsMargins(5, 2, 5, 2);  // 左、上、右、下边距
	layout->setSpacing(5);                    // 按钮间距
	layout->setAlignment(Qt::AlignCenter);    // 整体居中

	// 插入到单元格
	ui.tableWidget->setCellWidget(rowCount, 6, widget);

	// 连接信号（使用 lambda 捕获行号）
	connect(btnEdit, &QPushButton::clicked, this, [=]() {
		qDebug() << "编辑第" << 0 << "行";
		// 处理编辑逻辑...
	});

	connect(btnDelete, &QPushButton::clicked, this, [=]() {
		qDebug() << "删除第" << 0 << "行";
		// 处理删除逻辑...
	});
}

// 账套逻辑 ===================================
void kj::InitZt()
{
	ui.stackedWidget_3->setCurrentIndex(查看账套);//默认显示查看账套
	ui.tableWidget_2->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);// 设置表头拉伸，使得所有列宽度相同
	ui.tableWidget_2->setSelectionBehavior(QAbstractItemView::SelectRows); //一次智能选中一行
	ui.tableWidget_2->verticalHeader()->setVisible(false);

	// 创建提交账套
	connect(ui.pushButton_8, &QPushButton::clicked, this, &kj::SubmitAccountSetFun);

	//账套子菜单切换
	connect(ui.pushButton_6, &QPushButton::clicked, [&]()
	{
		ui.stackedWidget_3->setCurrentIndex(创建账套);
	});
	connect(ui.pushButton_7, &QPushButton::clicked, [&]()
	{
		ui.stackedWidget_3->setCurrentIndex(查看账套);
	});

	//合同搜索框增加搜索按钮
	QPushButton* btn = new QPushButton(ui.lineEdit_4);
	btn->setStyleSheet("border-image: url(:/skin/image/g_search.png);");
	btn->setFixedSize(18, 18);
	btn->setCheckable(true);
	btn->setCursor(Qt::PointingHandCursor);

	QWidgetAction* widgetAction = new QWidgetAction(ui.lineEdit_4);
	widgetAction->setDefaultWidget(btn);

	ui.lineEdit_4->addAction(widgetAction, QLineEdit::TrailingPosition);
	connect(btn, &QPushButton::clicked, [=](bool checked)
	{

	});


	AccountDataTable();
}

void kj::SubmitAccountSetFun()
{
	g_LedgerTable.zt_dwmc = ui.lineEdit_2->text();
	g_LedgerTable.zt_ztqyny = ui.dateEdit_3->text();
	g_LedgerTable.zt_tyshxydm = ui.lineEdit_3->text();

	// 获取当前选中项的索引
	int currentIndex = ui.comboBox_2->currentIndex();
	QString currentText = ui.comboBox_2->itemText(currentIndex);
	g_LedgerTable.zt_kjzz = currentText;

	currentIndex = ui.comboBox_3->currentIndex();
	currentText = ui.comboBox_3->itemText(currentIndex);
	g_LedgerTable.zt_hy = currentText;

	g_LedgerTable.zt_zzszl = G::GetContractCreateObj<ContractCreate>()->GetRadioButton(ui.groupBox);
	g_LedgerTable.zt_pzsh = G::GetContractCreateObj<ContractCreate>()->GetRadioButton(ui.groupBox_2);

	G::GetSqliteObj<SqliteObj>()->InsertAccountTable(g_LedgerTable);
	ui.lineEdit_2->clear();
	ui.lineEdit_3->clear();
	ui.stackedWidget_3->setCurrentIndex(查看账套);

	m_AccountOffID = 0;
	AccountDataTable();
}

void kj::AccountDataTable()
{
	ui.tableWidget_2->clearContents();//清空表格内容
	ui.tableWidget_2->setRowCount(0);//直接设置0，后面在初始化
	std::vector<LedgerTable> Obj{0};
	G::GetSqliteObj<SqliteObj>()->QueryAccountDataTable(&Obj, m_AccountOffID);
	for (size_t i = 0; i < Obj.size(); i++)
	{
		ui.tableWidget_2->insertRow(i);
		ui.tableWidget_2->setItem(i, 0, new QTableWidgetItem(Obj.at(i).zt_dwmc));
		ui.tableWidget_2->setItem(i, 1, new QTableWidgetItem(Obj.at(i).zt_tyshxydm));
		ui.tableWidget_2->setItem(i, 2, new QTableWidgetItem(Obj.at(i).zt_hy));
		ui.tableWidget_2->setItem(i, 3, new QTableWidgetItem(Obj.at(i).zt_zzszl));
		ui.tableWidget_2->setItem(i, 4, new QTableWidgetItem(Obj.at(i).zt_pzsh));
		ui.tableWidget_2->setItem(i, 5, new QTableWidgetItem(Obj.at(i).zt_ztqyny));
		ui.tableWidget_2->setItem(i, 6, new QTableWidgetItem(Obj.at(i).zt_kjzz));

		// 创建容器 Widget
		QWidget *widget = new QWidget();
		QHBoxLayout *layout = new QHBoxLayout(widget);

		// 创建按钮
		QPushButton *btnEdit = new QPushButton("编辑");
		QPushButton *btnEnter = new QPushButton("进入");
		QPushButton *btnDelete = new QPushButton("删除");

		btnEdit->setProperty("row", i);  // 存储行号属性
		btnEnter->setProperty("row", i);  // 存储行号属性
		btnDelete->setProperty("row", i);  // 存储行号属性

		// 设置按钮大小
		btnEdit->setFixedSize(50, 20);
		btnEnter->setFixedSize(50, 20);
		btnDelete->setFixedSize(50, 20);

		// 添加到布局（自动水平排列）
		layout->addWidget(btnEdit);
		layout->addWidget(btnEnter);
		layout->addWidget(btnDelete);

		// 布局设置
		layout->setContentsMargins(5, 2, 5, 2);  // 左、上、右、下边距
		layout->setSpacing(5);                    // 按钮间距
		layout->setAlignment(Qt::AlignCenter);    // 整体居中

		// 插入到单元格
		ui.tableWidget_2->setCellWidget(i, 7, widget);

		connect(btnEdit, &QPushButton::clicked, this, [=]() 
		{
			qDebug() << "编辑第" << i << "行";
			// 处理编辑逻辑...
		});

		connect(btnEnter, &QPushButton::clicked, this, [=]() 
		{
			ZtOnMyWidgetClicked();
		});

		connect(btnDelete, &QPushButton::clicked, this, [&]()
		{
			QMessageBox::StandardButton button = QMessageBox::question(nullptr, "删除账套", "您确定要删除文件？",
				QMessageBox::Yes | QMessageBox::No, QMessageBox::NoButton);
			if (button == QMessageBox::StandardButton::No) 
			{
				return;
			}

			QPushButton *btn = qobject_cast<QPushButton*>(sender());
			int row = btn->property("row").toInt();
			QString tyshxym = ui.tableWidget_2->item(row, 1)->text();

			bool OnFile = true,dbFile = true;
			do
			{
				QString filePath(R"(.\database\db\)" + tyshxym.trimmed() + ".db");
				G::GetSqliteObj<SqliteObj>()->CreateSqlPz(filePath);
				sqlite3_close(G::GetSqliteObj<SqliteObj>()->m_pz);
			
				//删除数据库文件
				if (remove(filePath.toStdString().c_str()) == 0)
					OnFile = true;
				else
					return;

				G::GetSqliteObj<SqliteObj>()->BeginTransaction();

				// 删除记录账套的全局数据库
				dbFile = G::GetSqliteObj<SqliteObj>()->gDeleteAccount(tyshxym);

				//删除文件夹
				QString wjj = R"(.\database\Img\CertificateFile\)" + tyshxym;
				QDir dir(wjj);
				if (!dir.exists())
				{
					qDebug() << "目录不存在:" << wjj;
				}
				else
				{
					// Qt 5.10+ 提供的递归删除方法
					bool imgFile = dir.removeRecursively();
				}

				G::GetSqliteObj<SqliteObj>()->EndTransaction();
			} while (false);
			// 删除账套数据库
			if (OnFile == true && dbFile == true)
			{
				ui.tableWidget_2->removeRow(row);
			}
			// 重新初始化一次 tableWidget_2 表，防止上面获取下标对不上
			AccountDataTable();
		});
	}
}

void kj::ZtOnMyWidgetClicked()
{
	QPushButton *btn = qobject_cast<QPushButton*>(sender());
	if (!btn) 
		return;

	int row = btn->property("row").toInt();
	QString gsmc = ui.tableWidget_2->item(row, 0)->text();
	QString zttyshxys = ui.tableWidget_2->item(row, 1)->text();

	G::GetkjObj<kj>()->hide();
	Account* CurrentAccountWindow = G::GetAccountObj<Account>(true, true);

	// 这里记录账套ID，方便在录凭证时候通过账套ID区分上传的附件属于哪个账套
	CurrentAccountWindow->m_CreateCertificate->m_tyshxydmID = zttyshxys;
	
	// 指定目标文件夹  + database
	QString CreateDatabaseDirectory = "./database/db";

	//如果文件夹不存在就创建
	QDir dir;
	if (!dir.exists(CreateDatabaseDirectory))
	{
		if (!dir.mkpath(CreateDatabaseDirectory))
		{
			qDebug() << "Failed to create directory:" << CreateDatabaseDirectory;
		}
	}
	//打开当前账套数据库
	G::GetSqliteObj<SqliteObj>()->CreateSqlPz("./database/db/" + zttyshxys.trimmed() + ".db"); 
	
	CurrentAccountWindow->ui.kj_label_title->setText(gsmc);//标题名
	CurrentAccountWindow->showMaximized();
}