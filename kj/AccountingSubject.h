#pragma once

#include <QWidget>
#include "ui_AccountingSubject.h"
#include "MyLineEdit.h"
class MyLineEdit;
class AccountingSubject : public QWidget
{
	Q_OBJECT

public:
	AccountingSubject(QWidget *parent = nullptr);

	~AccountingSubject();

	void Init();

	void onTabChanged(int index);

	void onQListItem(QListWidgetItem* item);

protected:
	//窗口每次显示调用的事件
	void showEvent(QShowEvent* event) override;

public:
	Ui::AccountingSubjectClass ui;
	MyLineEdit* m_LineEditTHIS;
	QString m_tabName;
	QStringList m_ListKm;
};
