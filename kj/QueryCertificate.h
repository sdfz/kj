#pragma once

#include <QWidget>
#include "ui_QueryCertificate.h"
#include <vector>
#include "GlobalObj.h"


class QueryCertificate : public QWidget
{
	Q_OBJECT

public:
	QueryCertificate(QWidget *parent = nullptr);

	~QueryCertificate();

	void Init();

	void QueryCertificateShow();

	void EditDeleteView();

protected:
	void showEvent(QShowEvent* event) override;//窗口每次显示调用的事件

public:
	Ui::QueryCertificateClass ui;
	std::vector<int> m_RowAndCol;

};
