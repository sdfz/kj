/********************************************************************************
** Form generated from reading UI file 'AccountFile.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ACCOUNTFILE_H
#define UI_ACCOUNTFILE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>

QT_BEGIN_NAMESPACE

class Ui_AccountFileClass
{
public:
    QTableWidget *tableWidget;
    QPushButton *pushButton;

    void setupUi(QDialog *AccountFileClass)
    {
        if (AccountFileClass->objectName().isEmpty())
            AccountFileClass->setObjectName(QString::fromUtf8("AccountFileClass"));
        AccountFileClass->resize(600, 400);
        tableWidget = new QTableWidget(AccountFileClass);
        if (tableWidget->columnCount() < 3)
            tableWidget->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        tableWidget->setObjectName(QString::fromUtf8("tableWidget"));
        tableWidget->setGeometry(QRect(50, 70, 491, 261));
        tableWidget->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget->horizontalHeader()->setCascadingSectionResizes(false);
        tableWidget->horizontalHeader()->setDefaultSectionSize(100);
        tableWidget->horizontalHeader()->setProperty("showSortIndicator", QVariant(false));
        pushButton = new QPushButton(AccountFileClass);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(50, 30, 80, 30));

        retranslateUi(AccountFileClass);

        QMetaObject::connectSlotsByName(AccountFileClass);
    } // setupUi

    void retranslateUi(QDialog *AccountFileClass)
    {
        AccountFileClass->setWindowTitle(QCoreApplication::translate("AccountFileClass", "AccountFile", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("AccountFileClass", "\346\226\207\344\273\266\345\220\215", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("AccountFileClass", "\344\270\213\350\275\275", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("AccountFileClass", "\345\210\240\351\231\244", nullptr));
        pushButton->setText(QCoreApplication::translate("AccountFileClass", "\344\270\212\344\274\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AccountFileClass: public Ui_AccountFileClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ACCOUNTFILE_H
