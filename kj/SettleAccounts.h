#pragma once

#include <QWidget>
#include "ui_SettleAccounts.h"
#include <memory>
#include "MyXml.h"
class CreateCertificate;
class SettleAccounts : public QWidget
{
	Q_OBJECT

public:
	SettleAccounts(QWidget *parent = nullptr);

	~SettleAccounts();

	//结转计算
	void SettleAccountsCalculate();

	void FenXiDate();
protected:
	void showEvent(QShowEvent* event) override;//窗口每次显示调用的事件

private:
	Ui::SettleAccountsClass ui;
	std::map<QString, QString> m_Date;
	std::shared_ptr<CreateCertificate> m_SACreateCertificate;
	MyXml* m_ObjXml;
};
