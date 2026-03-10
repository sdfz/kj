#pragma once
#include <QLineEdit>
#include "AccountingSubject.h"
class AccountingSubject;

class MyLineEdit  : public QLineEdit
{
	Q_OBJECT

public:
	MyLineEdit(QWidget *parent);

	~MyLineEdit();

	void onLineEditClicked();

	void Init();

	//科目表查询
	void TextSearchChanged(const QString& str);

protected:
	void mousePressEvent(QMouseEvent* event) override;

	//增加焦点后，有输入框的控件会默认看不到输入的光标位置
	//void focusInEvent(QFocusEvent* e) override;

	//void focusOutEvent(QFocusEvent* e) override;

private:
	AccountingSubject* m_AccountingSubject;
};
