#include "AccountingSubject.h"
#include <QListWidget>
#include "GlobalObj.h"
#include "MyXml.h"

AccountingSubject::AccountingSubject(QWidget *parent)
	: QWidget(parent)
{
	ui.setupUi(this);
	setAttribute(Qt::WA_StyledBackground);

	//移除某个tab标签
	//ui.tabWidget->removeTab(1);
}

AccountingSubject::~AccountingSubject()
{}

void AccountingSubject::Init()
{
	// tab 列表项被选中一行触发信号
	connect(ui.listWidget_0, &QListWidget::itemClicked, this, &AccountingSubject::onQListItem);
	connect(ui.listWidget, &QListWidget::itemClicked, this, &AccountingSubject::onQListItem);
	connect(ui.listWidget_2, &QListWidget::itemClicked, this, &AccountingSubject::onQListItem);
	connect(ui.listWidget_3, &QListWidget::itemClicked, this, &AccountingSubject::onQListItem);
	connect(ui.listWidget_4, &QListWidget::itemClicked, this, &AccountingSubject::onQListItem);
	connect(ui.listWidget_5, &QListWidget::itemClicked, this, &AccountingSubject::onQListItem);

	//默认查询一个所有子节点
	G::GetMyXmlObj<MyXml>()->QueryAllTypeChildNode(m_ListKm);

	//如果增加了子节点就重新初始化
	connect(ui.pushButton, &QPushButton::clicked, this, [=]()
	{
		G::GetMyXmlObj<MyXml>()->QueryAllTypeChildNode(m_ListKm);
		//QModelIndex* item = ui.treeView->indexAt(0);
		//QListWidgetItem* subItem1 = new QListWidgetItem("二级类目1.1");
		//ui.listWidget->addItems("HE");
	});

	// tab 切换触发信号
	connect(ui.tabWidget, &QTabWidget::currentChanged, this, &AccountingSubject::onTabChanged);
}

void AccountingSubject::onQListItem(QListWidgetItem* item)
{
	G::GetAccountingSubjectObj<AccountingSubject>()->close();
	m_LineEditTHIS->setText(item->text());
}

void AccountingSubject::onTabChanged(int index)
{
	m_tabName = ui.tabWidget->tabText(index);
	
	QStringList temp = G::GetMyXmlObj<MyXml>()->QueryAllChildNode(m_tabName);

	if ("资产" == m_tabName)
		ui.listWidget->addItems(temp);
	else if ("负债" == m_tabName)
		ui.listWidget_2->addItems(temp);
	else if ("权益" == m_tabName)
		ui.listWidget_3->addItems(temp);
	else if ("成本" == m_tabName)
		ui.listWidget_4->addItems(temp);
	else if ("损益" == m_tabName)
		ui.listWidget_5->addItems(temp);
}

void AccountingSubject::showEvent(QShowEvent* event)
{
	ui.tabWidget->setCurrentIndex(0);
	ui.listWidget_0->clear();
	//全部子节点
	ui.listWidget_0->addItems(m_ListKm);

	int itemCount = ui.listWidget_0->count();
	QListWidgetItem* lastItem = ui.listWidget_0->item(itemCount - 1);
	if (lastItem)
	{
		QString lastItemText = lastItem->text();
	}
}