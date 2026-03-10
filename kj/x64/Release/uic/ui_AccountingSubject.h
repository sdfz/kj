/********************************************************************************
** Form generated from reading UI file 'AccountingSubject.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ACCOUNTINGSUBJECT_H
#define UI_ACCOUNTINGSUBJECT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AccountingSubjectClass
{
public:
    QTabWidget *tabWidget;
    QWidget *tab_0;
    QListWidget *listWidget_0;
    QWidget *tab_1;
    QListWidget *listWidget;
    QWidget *tab_2;
    QListWidget *listWidget_2;
    QWidget *tab_3;
    QListWidget *listWidget_3;
    QWidget *tab_4;
    QListWidget *listWidget_4;
    QWidget *tab_5;
    QListWidget *listWidget_5;
    QPushButton *pushButton;

    void setupUi(QWidget *AccountingSubjectClass)
    {
        if (AccountingSubjectClass->objectName().isEmpty())
            AccountingSubjectClass->setObjectName(QString::fromUtf8("AccountingSubjectClass"));
        AccountingSubjectClass->resize(340, 230);
        AccountingSubjectClass->setFocusPolicy(Qt::ClickFocus);
        AccountingSubjectClass->setStyleSheet(QString::fromUtf8("#AccountingSubjectClass\n"
"{\n"
"	border: 1px solid rgb(77, 166, 58);\n"
"	background-color: rgb(255, 255, 255);\n"
"}\n"
"\n"
""));
        tabWidget = new QTabWidget(AccountingSubjectClass);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(10, 1, 320, 184));
        tabWidget->setFocusPolicy(Qt::NoFocus);
        tabWidget->setStyleSheet(QString::fromUtf8("QTabWidget[TabWidgetType = CT4TabWidget]\n"
"{\n"
"    background-color: #FFFFFF;         /* tabbar\345\217\263\350\276\271\345\214\272\345\237\237\351\242\234\350\211\262 \351\234\200\346\220\255\351\205\215Qt::WA_StyledBackground\344\275\277\347\224\250 */\n"
"    border-top: 1px solid #E8E8E8;\n"
"}\n"
" \n"
"QTabWidget[TabWidgetType = CT4TabWidget]::pane\n"
"{\n"
"    background-color: #05000000;\n"
"    border-top: 1px solid #b7b7b7;\n"
"}\n"
" \n"
"QTabWidget[TabWidgetType = CT4TabWidget]::tab-bar\n"
"{\n"
"    left: 1px;\n"
"    border-top: 1px solid #E8E8E8;\n"
"}\n"
" \n"
"QTabWidget[TabWidgetType = CT4TabWidget] QTabBar::tab\n"
"{\n"
"    font-family: \"Microsoft YaHei\";\n"
"    font-size: 14px;\n"
"    color: #000000;\n"
"    min-height:40;\n"
"    min-width:30;\n"
"    margin-left: 0px;\n"
"    margin-right: 20px;\n"
"    background-color: #FFFFFF;\n"
"}\n"
" \n"
"QTabWidget[TabWidgetType = CT4TabWidget] QTabBar::tab:selected\n"
"{ \n"
"    color:#07A962;\n"
"    border-Bottom: 2px solid #07A962;\n"
""
                        "}\n"
" \n"
"QTabWidget[TabWidgetType = CT4TabWidget] QTabBar:tab:hover\n"
"{\n"
"    border-Bottom: 2px solid #07A962;\n"
"}"));
        tab_0 = new QWidget();
        tab_0->setObjectName(QString::fromUtf8("tab_0"));
        listWidget_0 = new QListWidget(tab_0);
        listWidget_0->setObjectName(QString::fromUtf8("listWidget_0"));
        listWidget_0->setGeometry(QRect(0, 10, 320, 126));
        listWidget_0->setFocusPolicy(Qt::NoFocus);
        tabWidget->addTab(tab_0, QString());
        tab_1 = new QWidget();
        tab_1->setObjectName(QString::fromUtf8("tab_1"));
        listWidget = new QListWidget(tab_1);
        listWidget->setObjectName(QString::fromUtf8("listWidget"));
        listWidget->setGeometry(QRect(0, 10, 320, 126));
        listWidget->setFocusPolicy(Qt::NoFocus);
        tabWidget->addTab(tab_1, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        listWidget_2 = new QListWidget(tab_2);
        listWidget_2->setObjectName(QString::fromUtf8("listWidget_2"));
        listWidget_2->setGeometry(QRect(0, 10, 320, 126));
        listWidget_2->setFocusPolicy(Qt::NoFocus);
        tabWidget->addTab(tab_2, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName(QString::fromUtf8("tab_3"));
        listWidget_3 = new QListWidget(tab_3);
        listWidget_3->setObjectName(QString::fromUtf8("listWidget_3"));
        listWidget_3->setGeometry(QRect(0, 10, 320, 126));
        listWidget_3->setFocusPolicy(Qt::NoFocus);
        tabWidget->addTab(tab_3, QString());
        tab_4 = new QWidget();
        tab_4->setObjectName(QString::fromUtf8("tab_4"));
        listWidget_4 = new QListWidget(tab_4);
        listWidget_4->setObjectName(QString::fromUtf8("listWidget_4"));
        listWidget_4->setGeometry(QRect(0, 10, 320, 126));
        listWidget_4->setFocusPolicy(Qt::NoFocus);
        tabWidget->addTab(tab_4, QString());
        tab_5 = new QWidget();
        tab_5->setObjectName(QString::fromUtf8("tab_5"));
        listWidget_5 = new QListWidget(tab_5);
        listWidget_5->setObjectName(QString::fromUtf8("listWidget_5"));
        listWidget_5->setGeometry(QRect(0, 10, 320, 126));
        listWidget_5->setFocusPolicy(Qt::NoFocus);
        tabWidget->addTab(tab_5, QString());
        pushButton = new QPushButton(AccountingSubjectClass);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(10, 190, 320, 30));
        pushButton->setFocusPolicy(Qt::NoFocus);

        retranslateUi(AccountingSubjectClass);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(AccountingSubjectClass);
    } // setupUi

    void retranslateUi(QWidget *AccountingSubjectClass)
    {
        AccountingSubjectClass->setWindowTitle(QCoreApplication::translate("AccountingSubjectClass", "AccountingSubject", nullptr));
        tabWidget->setProperty("TabWidgetType", QVariant(QCoreApplication::translate("AccountingSubjectClass", "CT4TabWidget", nullptr)));
        tabWidget->setTabText(tabWidget->indexOf(tab_0), QCoreApplication::translate("AccountingSubjectClass", "\345\205\250\351\203\250", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_1), QCoreApplication::translate("AccountingSubjectClass", "\350\265\204\344\272\247", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("AccountingSubjectClass", "\350\264\237\345\200\272", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("AccountingSubjectClass", "\346\235\203\347\233\212", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_4), QCoreApplication::translate("AccountingSubjectClass", "\346\210\220\346\234\254", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_5), QCoreApplication::translate("AccountingSubjectClass", "\346\215\237\347\233\212", nullptr));
        pushButton->setText(QCoreApplication::translate("AccountingSubjectClass", "\345\242\236\345\212\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AccountingSubjectClass: public Ui_AccountingSubjectClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ACCOUNTINGSUBJECT_H
