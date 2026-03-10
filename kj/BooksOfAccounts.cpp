#include "BooksOfAccounts.h"
#include "MyXml.h"
#include "AccountingSubject.h"
#include "DateYM.h"
#include <QCalendarWidget>

BooksOfAccounts::BooksOfAccounts(QWidget *parent)
	: QWidget(parent)
{
	ui.setupUi(this);
	setAttribute(Qt::WA_StyledBackground);

    //初始化获取所有科目，方便后面使用
    m_RetStrList = G::GetMyXmlObj<MyXml>()->QuertAllNode();

	ui.tableWidget_1->horizontalHeader()->setVisible(true); //显示水平表头
	ui.tableWidget_1->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
	ui.tableWidget_1->setSelectionBehavior(QAbstractItemView::SelectRows);//整行选中
	ui.tableWidget_1->setSelectionMode(QTableWidget::SingleSelection); //一次智能选中一行
	ui.tableWidget_1->setEditTriggers(QAbstractItemView::NoEditTriggers);//Item不能编辑
	ui.tableWidget_1->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);    // 设置表头拉伸，使得所有列宽度相同

	ui.tableWidget_2->horizontalHeader()->setVisible(true); //显示水平表头
	ui.tableWidget_2->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
	ui.tableWidget_2->setSelectionBehavior(QAbstractItemView::SelectRows);//整行选中
	ui.tableWidget_2->setSelectionMode(QTableWidget::SingleSelection); //一次智能选中一行
	ui.tableWidget_2->setEditTriggers(QAbstractItemView::NoEditTriggers);//Item不能编辑
	ui.tableWidget_2->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);    // 设置表头拉伸，使得所有列宽度相同

	ui.tableWidget_3->horizontalHeader()->setVisible(true); //显示水平表头
	ui.tableWidget_3->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
	ui.tableWidget_3->setSelectionBehavior(QAbstractItemView::SelectRows);//整行选中
	ui.tableWidget_3->setSelectionMode(QTableWidget::SingleSelection); //一次智能选中一行
	ui.tableWidget_3->setEditTriggers(QAbstractItemView::NoEditTriggers);//Item不能编辑
	ui.tableWidget_3->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);    // 设置表头拉伸，使得所有列宽度相同

    //设置日期为当前时间日期
    int currentYear = QDate::currentDate().year(); // 获取当前年份
    int currentMonth = QDate::currentDate().month(); // 获取当前月份
    ui.pushButton_1->setText(QString::number(currentYear) + "/" + QString::number(currentMonth));
    ui.pushButton_1->setLayoutDirection(Qt::LayoutDirection::RightToLeft);

    ui.pushButton_2->setText(QString::number(currentYear) + "/" + QString::number(currentMonth));
    ui.pushButton_2->setLayoutDirection(Qt::LayoutDirection::RightToLeft);

    ui.pushButton_3->setText(QString::number(currentYear) + "/" + QString::number(currentMonth));
    ui.pushButton_3->setLayoutDirection(Qt::LayoutDirection::RightToLeft);

    connect(ui.pushButton_1, &QPushButton::clicked, this, &BooksOfAccounts::ShowDateYM);
    connect(ui.pushButton_2, &QPushButton::clicked, this, &BooksOfAccounts::ShowDateYM);
    connect(ui.pushButton_3, &QPushButton::clicked, this, &BooksOfAccounts::ShowDateYM);

    // tab 切换触发信号
    connect(ui.tabWidget, &QTabWidget::currentChanged, this, &BooksOfAccounts::onTabChanged);

    //利润表 Tree 科目树被点击触发信号
    connect(ui.treeView, &QTreeView::clicked, this, &BooksOfAccounts::NodeClicked);
}

BooksOfAccounts::~BooksOfAccounts()
{}

void BooksOfAccounts::ShowDateYM()
{
    DateYM demo;
    QPushButton* customSender = qobject_cast<QPushButton*>(sender());
    demo.m_CustomSender = customSender;
    demo.exec();

    if (customSender->objectName() == "pushButton_1")
    {
        InitTreeNode();
    }
    else if (customSender->objectName() == "pushButton_2")
    {
        InitGeneralLedger();
    }
    else if (customSender->objectName() == "pushButton_3")
    {
        ui.tableWidget_3->clearContents();
        ui.tableWidget_3->setRowCount(0);
        InitAccountBalanceSheet();
    }
}


void BooksOfAccounts::onTabChanged(int index)
{
    if (index == 明细帐)
    {
        // 清空表格并重新设置行列数
        ui.tableWidget_1->clearContents();//清空表格内容
        ui.tableWidget_1->setRowCount(0);//直接设置0，后面在初始化
        InitTreeNode();
    }
    else if (index == 总帐)
    {
        // 清空表格并重新设置行列数
        ui.tableWidget_2->clearContents();//清空表格内容
        ui.tableWidget_2->setRowCount(0);//直接设置0，后面在初始化
        InitGeneralLedger();
    }
    else if (index == 科目余额表)
    {
        InitAccountBalanceSheet();
    }
}

void BooksOfAccounts::InitAccountBalanceSheet()
{

}

void BooksOfAccounts::InitGeneralLedger()
{
    
}

void BooksOfAccounts::InitTreeNode()
{
	////从数据库查询当月所有科目，每个科目在代码逻辑里面分析层级关系
	//QString date = ui.pushButton_1->text();

	//Account* CurrentAccountWindow = G::GetAccountObj<Account>();
	//int id = CurrentAccountWindow->m_CreateCertificate->m_CurrentCertificateID;

	////枚举当月所有科目
	//std::vector<QString> nData;
	//G::GetSqliteObj<SqliteObj>()->QueryIdDate(id, date, nData);



	//ui.treeView->setEditTriggers(QAbstractItemView::NoEditTriggers);//节点不可编辑
	//// 1.初始化model
	//m_model = new QStandardItemModel();
	//ui.treeView->setModel(m_model);

	//// 2.使用model设置QTreeView表头
	//m_model->setHorizontalHeaderLabels(QStringList("全部科目"));

	//std::map<QString, QString> FilteringRepetition;
	//int size = nData.size();
	//for (size_t i = 0; i < size; i++)
	//{
	//	//从数据库取当月凭证，过滤掉当月重复的科目,需要往 QTreeView 插入数据
	//	FilteringRepetition.insert(std::make_pair(km, km));
	//}

	////FilteringRepetition 是从数据库取的当月所有科目,过滤掉重复科目
	//for (auto it : FilteringRepetition)
	//{
	//	QStandardItem* rootItem = new QStandardItem(it.second);
	//	//rootItem->setCheckable(true);  // 设置复选框
	//	m_model->appendRow(rootItem);
	//}
}

void BooksOfAccounts::NodeClicked(const QModelIndex& index)
{
    
}

void BooksOfAccounts::TreeKm(QString& name)
{
    
}

void BooksOfAccounts::CurrentMonthAndLastMonthDateFun(std::vector<CertificateTable>& Data, QString& name)
{
    
}


void BooksOfAccounts::SubsidiaryAccounts(std::vector<CertificateTable>& Data,QString& name, QString& Date)
{
    
}


void BooksOfAccounts::showEvent(QShowEvent* event)
{
    //默认显示第一个选项卡 明细账
    InitTreeNode();
    ui.tabWidget->setCurrentIndex(明细帐);

    G::GetAccountingSubjectObj<AccountingSubject>()->hide();//切换别的菜单，隐藏科目窗口
}
