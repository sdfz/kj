#pragma once

#include <QWidget>
#include "ui_CreateCertificate.h"
#include <QMenu>

class CreateCertificate : public QWidget
{
	Q_OBJECT

public:
	CreateCertificate(QWidget *parent = nullptr);

	~CreateCertificate();

	void Init();

	enum
	{
		录凭证,
		查凭证
	};

	enum
	{
		录凭证_借 = 2,
		录凭证_贷 = 3
	};

	void InitCertificate();

	void AddCertificate();

	void InsertRow(int CurrentR);

	void Recalculate(int CurrentRow, int CurrentCol);

	//右键显示菜单
	void on_tab_ContextMenu(const QPoint& pos);

	void DefaultColumnByName(QAction* act);

	void RightMenuInit();

	//录凭证提交
	void RecordSubmission();

protected:
	void showEvent(QShowEvent* event) override;//窗口每次显示调用的事件

public:
	Ui::CreateCertificateClass ui;

	QString m_tyshxydmID;	//统一社会信用社码
	int m_CurrentCertificateID;
	QAction* m_ActionFront;
	QAction* m_ActionEnd;
	QAction* m_ActionDelete;
	QMenu* m_tableMenu;
	int m_CurrentRow;
	//如果 == true 表示从查询凭证 修改进来的
	bool m_QueryCertificateState;
};
