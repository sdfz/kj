#include "MyLineEdit.h"
#include <qDebug>
#include <QPushButton>
#include <QWidgetAction>
#include "AccountingSubject.h"
#include "MyXml.h"
#include "GlobalObj.h"

MyLineEdit::MyLineEdit(QWidget *parent) : QLineEdit(parent)
{
    setStyleSheet("QLineEdit{border: 0;} QLineEdit:hover{border: 1px solid rgb(77, 166, 58);}");
    Init();
}

MyLineEdit::~MyLineEdit()
{}

void MyLineEdit::mousePressEvent(QMouseEvent* event)
{
    onLineEditClicked();
}

void MyLineEdit::onLineEditClicked()
{
    //输入框内容发生改变 触发信号，这个逻辑是录凭证点击科目搜索的功能
    connect(this, &QLineEdit::textChanged, this, &MyLineEdit::TextSearchChanged);

    //在 AccountingSubject 保存 MyLineEdit 对象，方便在 AccountingSubject 选中一行后，把数据回显到输入框里面
    m_AccountingSubject->m_LineEditTHIS = this;
    int x = G::GetAccountObj<Account>()->m_CreateCertificate->ui.tableWidget_2->x();
    int y = G::GetAccountObj<Account>()->m_CreateCertificate->ui.tableWidget_2->y();

    // 检查窗口是否最大化
    if (G::GetAccountObj<Account>()->isMaximized())
    {
        m_AccountingSubject->move(x + 200 + this->x(), y + this->y() + 122);    //最大化
    }
    else
    {
        m_AccountingSubject->move(x + 192 + this->x(), y + this->y() + 115);    //最小化
    }
    m_AccountingSubject->show();
}

void MyLineEdit::Init()
{
    m_AccountingSubject = G::GetAccountingSubjectObj<AccountingSubject>(G::GetAccountObj<Account>());
    m_AccountingSubject->hide();
}

void MyLineEdit::TextSearchChanged(const QString& str)
{
    /*
       1 clear 每次在输入框输入搜索内容，就清空 listWidget_0 表，因为后面会在 listWidget_0->addItems 增加数据，如果不做清理，list表会累加重复科目
       2 addItems 在重新初始化一次
       3 findItems 在 list 表查询是否有满足条件的科目
       4  items 把搜索结果存到 items
       5  clear 在清理一次 list 表，因为之前展示的是全部科目，现在清理是为了展示 搜索 到的科目
    */
    m_AccountingSubject->ui.listWidget_0->clear();
    m_AccountingSubject->ui.listWidget_0->addItems(m_AccountingSubject->m_ListKm);
    QList<QListWidgetItem*> itemList = m_AccountingSubject->ui.listWidget_0->findItems(str, Qt::MatchContains);
    QStringList items;
    for(QListWidgetItem* item : itemList)
    {
        if (item)
        {
            items.append(item->text());
        }
    }

    m_AccountingSubject->ui.listWidget_0->clear();
    m_AccountingSubject->ui.listWidget_0->addItems(items);
}
