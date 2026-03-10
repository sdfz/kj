#include "Account.h"
#include <QFont>
#include "AccountFile.h"
#include "GlobalObj.h"
#include "AccountingSubject.h"
#include "Setting.h"


Account::Account(bool resizeEnable, bool shadowBorder, bool winNativeEvent, QWidget* parent)
{
    ui.setupUi(this);

    this->initForm();
}

Account::~Account()
{}

void Account::Init()
{
    CREATE_T_OBJ_SHOW(CreateCertificate)
    CREATE_T_OBJ_HIDE(QueryCertificate)
    CREATE_T_OBJ_HIDE(SettleAccounts)
    CREATE_T_OBJ_HIDE(BooksOfAccounts)
    CREATE_T_OBJ_HIDE(ReportForms)
    CREATE_T_OBJ_HIDE(Setting)

    connect(ui.pushButton_5, &QPushButton::clicked, [=]()
    {
            m_lpz = true;
            this->close();
            G::GetkjObj<kj>()->show();       
    });

    connect(ui.pushButton_0, &QPushButton::clicked, [=]()
    {
            MenuChecked(ui.pushButton_0);
            m_CreateCertificate->show();
    });

    connect(ui.pushButton_1, &QPushButton::clicked, [=]()
    {
            MenuChecked(ui.pushButton_1);
            m_QueryCertificate->show();
    });

    connect(ui.pushButton_2, &QPushButton::clicked, [=]()
    {
        MenuChecked(ui.pushButton_2);
        m_SettleAccounts->show();
    });

    connect(ui.pushButton_3, &QPushButton::clicked, [=]()
    {
        MenuChecked(ui.pushButton_3);
        m_BooksOfAccounts->show();
    });

    connect(ui.pushButton_4, &QPushButton::clicked, [=]()
    {
        MenuChecked(ui.pushButton_4);
        m_ReportForms->show();
    });

	connect(ui.pushButton_6, &QPushButton::clicked, [=]()
	{
		MenuChecked(ui.pushButton_6);
		m_Setting->show();
	});

    //测试 注册事件
    ui.pushButton_0->installEventFilter(this);
    ui.pushButton_1->installEventFilter(this);
}

//测试 Account 监听器监听按钮对象
bool Account::eventFilter(QObject* target, QEvent* e)
{
    // 返回 false 表示事件继续传递  返回 true 表示事件已被处理，不再传递
    return false;
}

void Account::showEvent(QShowEvent* event)
{
    if (m_lpz)
    {
        m_lpz = false;
        MenuChecked(ui.pushButton_0);
        m_CreateCertificate->show();
    }

    //打开账套界面,默认第一次显示录凭证界面，需要清理界面旧数据
    G::GetAccountFileObj<AccountFile>()->m_SjcState = true;
    G::GetAccountFileObj<AccountFile>()->ui.tableWidget->clearContents();
    G::GetAccountFileObj<AccountFile>()->ui.tableWidget->setRowCount(0);//直接设置0，后面在初始化

    m_CreateCertificate->ui.dateEdit_3->setDate(QDate::currentDate());
}

void Account::MenuChecked(QPushButton* obj)
{
    for (auto iter : m_AllWid)
    {
        if (iter->isVisible())
        {
            iter->hide();
        }
    }

    //选中按钮状态显示的样式会用到
    QList<QPushButton*> list_button = ui.widget_2->findChildren<QPushButton*>();
    for (size_t i = 0; i < list_button.size(); i++)
    {
        QString str;
        str.sprintf("#pushButton_%d{border-image: url(:/skin/image/Account/%d.png);} #pushButton_%d:hover{border-image: url(:/skin/image/Account/_%d.png);}", i, i,i, i);
        list_button[i]->setStyleSheet(str);

        if (obj == list_button[i])
        {
            str.sprintf("#pushButton_%d{border-image: url(:/skin/image/Account/_%d.png);}", i,i);
            list_button[i]->setStyleSheet(str);
        }
    }
}

void Account::initForm()
{
    // 获取主屏幕
    QScreen* screen = QGuiApplication::primaryScreen();
    if (screen)
    {
        // 计算窗口的位置以使其居中
        int centerX = screen->geometry().center().x() - this->width() / 2;
        int centerY = screen->geometry().center().y() - this->height() / 2;
        this->move(centerX, centerY);
    }

}

