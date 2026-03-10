#include "SettleAccounts.h"
#include "GlobalObj.h"
#include "AccountingSubject.h"
#include <QMessageBox>

SettleAccounts::SettleAccounts(QWidget *parent)
	: QWidget(parent)
{
	ui.setupUi(this);
	setAttribute(Qt::WA_StyledBackground);

	//反结转占时不开放
	ui.pushButton_3->hide();

	m_SACreateCertificate = G::GetAccountObj<Account>()->m_CreateCertificate;
	m_ObjXml = G::GetMyXmlObj<MyXml>();

	//生成损益凭证
	connect(ui.pushButton_4, &QPushButton::clicked, [=]()
	{
		
	});

	//反结转占时不使用，控制权给用户，结转后数据，可以随时改，需谨慎
	connect(ui.pushButton_3, &QPushButton::clicked, [=]()
	{
		
	});
}

SettleAccounts::~SettleAccounts()
{}

//插入已结账损益到下拉列表
void SettleAccounts::FenXiDate()
{
	
}

void SettleAccounts::SettleAccountsCalculate()
{
	
}

void SettleAccounts::showEvent(QShowEvent* event)
{
	//插入已结账损益到下拉列表
	FenXiDate();
	G::GetAccountingSubjectObj<AccountingSubject>()->hide();//切换别的菜单，隐藏科目窗口
}
