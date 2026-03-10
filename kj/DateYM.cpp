#include "DateYM.h"
#include "kj.h"

DateYM::DateYM(QWidget*parent) : QDialog(parent)
{
	ui.setupUi(this);
	setAttribute(Qt::WA_StyledBackground);

    //隐藏? 只显示关闭按钮
    setWindowFlags(Qt::CustomizeWindowHint | Qt::WindowCloseButtonHint);

    //1924
    int currentYear = QDate::currentDate().year(); // 获取当前年份
    for (size_t i = currentYear; i >= 1924; i--)
    {
        ui.comboBox_2->addItem(QString::number(i));
    }


    connect(ui.pushButton_1, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_2, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_3, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_4, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_5, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_6, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_7, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_8, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_9, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_10, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_11, &QPushButton::clicked, this, &DateYM::SelectM);
    connect(ui.pushButton_12, &QPushButton::clicked, this, &DateYM::SelectM);
}

DateYM::~DateYM()
{}

void DateYM::showEvent(QShowEvent* event)
{
    show();
}

void DateYM::SelectM()
{
    QObject* senderObject = sender(); // 获取发送信号的对象
    if (senderObject)
    {
        // 确保senderObject不是nullptr，然后可以根据需要进行类型转换和进一步操作
        QPushButton* customSender = qobject_cast<QPushButton*>(senderObject);
        if (customSender)
        {
            QString y = ui.comboBox_2->currentText();
            QString m = customSender->text();
            m = m.mid(0, m.length() - 1);// 移除最右边 "月" 的字符

            m_CustomSender->setText(y + "/" + m);
        }
    }

    hide();
}