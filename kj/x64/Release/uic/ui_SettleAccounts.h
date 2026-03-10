/********************************************************************************
** Form generated from reading UI file 'SettleAccounts.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETTLEACCOUNTS_H
#define UI_SETTLEACCOUNTS_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QFrame>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SettleAccountsClass
{
public:
    QScrollArea *scrollArea;
    QWidget *scrollAreaContract;
    QWidget *widget;
    QLabel *label_5;
    QLabel *label_7;
    QFrame *line_128;
    QPushButton *pushButton_4;
    QLabel *label;
    QLabel *label_2;
    QPushButton *pushButton_3;
    QComboBox *comboBox;

    void setupUi(QWidget *SettleAccountsClass)
    {
        if (SettleAccountsClass->objectName().isEmpty())
            SettleAccountsClass->setObjectName(QString::fromUtf8("SettleAccountsClass"));
        SettleAccountsClass->resize(1114, 754);
        scrollArea = new QScrollArea(SettleAccountsClass);
        scrollArea->setObjectName(QString::fromUtf8("scrollArea"));
        scrollArea->setGeometry(QRect(150, 90, 771, 619));
        scrollArea->setMinimumSize(QSize(755, 0));
        scrollArea->setMaximumSize(QSize(16777215, 16777215));
        scrollArea->setStyleSheet(QString::fromUtf8("#scrollArea\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"	border: node;\n"
"}"));
        scrollArea->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        scrollArea->setWidgetResizable(false);
        scrollAreaContract = new QWidget();
        scrollAreaContract->setObjectName(QString::fromUtf8("scrollAreaContract"));
        scrollAreaContract->setEnabled(true);
        scrollAreaContract->setGeometry(QRect(0, 0, 800, 610));
        scrollAreaContract->setStyleSheet(QString::fromUtf8("#scrollAreaContract\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        widget = new QWidget(scrollAreaContract);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(30, 20, 231, 151));
        widget->setStyleSheet(QString::fromUtf8("#widget\n"
"{\n"
"	border:1px solid #22cb64;\n"
"	border-radius: 5px;\n"
"}"));
        label_5 = new QLabel(widget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(80, 7, 81, 31));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(11);
        label_5->setFont(font);
        label_7 = new QLabel(widget);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(50, 59, 121, 31));
        label_7->setFont(font);
        label_7->setAlignment(Qt::AlignCenter);
        line_128 = new QFrame(widget);
        line_128->setObjectName(QString::fromUtf8("line_128"));
        line_128->setGeometry(QRect(10, 45, 210, 3));
        line_128->setStyleSheet(QString::fromUtf8("border-top: 1px solid rgb(231, 231, 231);"));
        line_128->setFrameShape(QFrame::HLine);
        line_128->setFrameShadow(QFrame::Sunken);
        pushButton_4 = new QPushButton(widget);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));
        pushButton_4->setGeometry(QRect(10, 110, 210, 30));
        scrollArea->setWidget(scrollAreaContract);
        label = new QLabel(SettleAccountsClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(190, 50, 71, 41));
        QFont font1;
        font1.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font1.setPointSize(12);
        label->setFont(font1);
        label_2 = new QLabel(SettleAccountsClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(270, 50, 111, 41));
        label_2->setFont(font1);
        pushButton_3 = new QPushButton(SettleAccountsClass);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setEnabled(true);
        pushButton_3->setGeometry(QRect(850, 50, 75, 30));
        comboBox = new QComboBox(SettleAccountsClass);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setEnabled(true);
        comboBox->setGeometry(QRect(730, 50, 111, 30));

        retranslateUi(SettleAccountsClass);

        QMetaObject::connectSlotsByName(SettleAccountsClass);
    } // setupUi

    void retranslateUi(QWidget *SettleAccountsClass)
    {
        SettleAccountsClass->setWindowTitle(QCoreApplication::translate("SettleAccountsClass", "SettleAccounts", nullptr));
#if QT_CONFIG(accessibility)
        SettleAccountsClass->setAccessibleDescription(QString());
#endif // QT_CONFIG(accessibility)
        label_5->setText(QCoreApplication::translate("SettleAccountsClass", "\347\273\223\350\275\254\346\215\237\347\233\212", nullptr));
        label_7->setText(QCoreApplication::translate("SettleAccountsClass", "\357\277\245", nullptr));
        pushButton_4->setText(QCoreApplication::translate("SettleAccountsClass", "\347\224\237\346\210\220\345\207\255\350\257\201", nullptr));
        label->setText(QCoreApplication::translate("SettleAccountsClass", "\346\234\237\346\234\253\347\273\223\350\264\246", nullptr));
        label_2->setText(QCoreApplication::translate("SettleAccountsClass", "2024/4", nullptr));
        pushButton_3->setText(QCoreApplication::translate("SettleAccountsClass", "\345\217\215\347\273\223\350\275\254", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SettleAccountsClass: public Ui_SettleAccountsClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETTLEACCOUNTS_H
