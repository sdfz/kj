#pragma once

#include <QWidget>
#include "ui_ReportForms.h"
#include <basetsd.h>
class ReportForms : public QWidget
{
	Q_OBJECT

public:
	ReportForms(QWidget *parent = nullptr);

	~ReportForms();

	enum
	{
		资产负债表,
		利润表,
		现金流量表
	};

	void onTabChanged(int index);

	double ParseCertificate(std::vector<QString>& nData);

protected:
	void showEvent(QShowEvent* event) override;//窗口每次显示调用的事件

private:
	Ui::ReportFormsClass ui;
};
