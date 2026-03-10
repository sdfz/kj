#pragma once

#include <QDialog>
#include "ui_DateYM.h"

class DateYM : public QDialog
{
	Q_OBJECT

public:
	DateYM(QWidget*parent = nullptr);

	~DateYM();

	void CurrentDate();

	void SelectM();

protected:
	//窗口每次显示调用的事件
	void showEvent(QShowEvent* event) override;

public:
	Ui::DateYMClass ui;

	QPushButton* m_CustomSender;
};
