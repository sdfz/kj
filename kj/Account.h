#pragma once

#include <QWidget>
#include <memory>
#include "ui_Account.h"
#include "QFramelessWidget.h"
#include <QScreen>
#include "CreateCertificate.h"
#include "QueryCertificate.h"
#include "SettleAccounts.h"
#include "ReportForms.h"
#include "BooksOfAccounts.h"
#include "Setting.h"

class CreateCertificate;
class QueryCertificate;
class BooksOfAccounts;
class Setting;
class Account  : public QWidget
{
	Q_OBJECT

public:
	Account(bool resizeEnable = true, bool shadowBorder = true, bool winNativeEvent = true, QWidget* parent = 0);

	~Account();
 
    //初始化凭证表
    void Init();

    //全局菜单切换样式
    void MenuChecked(QPushButton* obj = nullptr);

private:
    void initForm();

protected:
    void showEvent(QShowEvent* event) override;//窗口每次显示调用的事件

    bool eventFilter(QObject* target, QEvent* e) override;
public:
	Ui::AccountClass ui;

    //录凭证窗口每次显示都会调用 showEvent ，默认选中录凭证，如果选中别的菜单按钮，窗口最小化后在显示，录凭证和上传选中的菜单都会有被选中状态
    bool m_lpz = true;
    std::shared_ptr<CreateCertificate> m_CreateCertificate;//录凭证
    std::shared_ptr<QueryCertificate> m_QueryCertificate;//查凭证
    std::shared_ptr<SettleAccounts> m_SettleAccounts;//结转
    std::shared_ptr<ReportForms> m_ReportForms;//账本
    std::shared_ptr<BooksOfAccounts> m_BooksOfAccounts;//报表
    std::shared_ptr<Setting> m_Setting;//设置
    std::vector<QWidget*>m_AllWid;
};