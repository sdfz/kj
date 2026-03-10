#pragma once

#include <QWidget>
#include "ui_BooksOfAccounts.h"
#include <QStandardItemModel>
#include "GlobalObj.h"

class CertificateTable;
class BooksOfAccounts : public QWidget
{
	Q_OBJECT

public:
	BooksOfAccounts(QWidget *parent = nullptr);

	~BooksOfAccounts();

	enum
	{
		明细帐,
		总帐,
		科目余额表
	};

	void InitTreeNode();

	void NodeClicked(const QModelIndex& index);

	void onTabChanged(int index);

	//明细账计算
	void SubsidiaryAccounts(std::vector<CertificateTable>& Data, QString& name, QString& Date);

	void CurrentMonthAndLastMonthDateFun(std::vector<CertificateTable>& Data, QString& name);

	void ShowDateYM();

	//点击明细账右边 Tree 树对应的科目显示数据
	void TreeKm(QString& name);

	//总账
	void InitGeneralLedger();
	
	//科目余额表
	void InitAccountBalanceSheet();

protected:
	//窗口每次显示调用的事件
	void showEvent(QShowEvent* event) override;

private:
	Ui::BooksOfAccountsClass ui;
	QStandardItemModel* m_model;
	//记录所有科目
	std::map<QString, QString> m_RetStrList; 
};