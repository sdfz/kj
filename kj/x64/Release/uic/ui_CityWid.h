/********************************************************************************
** Form generated from reading UI file 'CityWid.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CITYWID_H
#define UI_CITYWID_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_CityWidClass
{
public:
    QComboBox *comboBox;
    QLabel *label;
    QComboBox *comboBox_2;
    QLabel *label_2;
    QLabel *label_3;
    QComboBox *comboBox_3;
    QPushButton *pushButton;

    void setupUi(QDialog *CityWidClass)
    {
        if (CityWidClass->objectName().isEmpty())
            CityWidClass->setObjectName(QString::fromUtf8("CityWidClass"));
        CityWidClass->resize(559, 137);
        CityWidClass->setMaximumSize(QSize(559, 137));
        CityWidClass->setStyleSheet(QString::fromUtf8("#CityWidClass\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        comboBox = new QComboBox(CityWidClass);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setGeometry(QRect(60, 40, 111, 30));
        label = new QLabel(CityWidClass);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(30, 45, 21, 21));
        comboBox_2 = new QComboBox(CityWidClass);
        comboBox_2->setObjectName(QString::fromUtf8("comboBox_2"));
        comboBox_2->setGeometry(QRect(230, 40, 111, 30));
        label_2 = new QLabel(CityWidClass);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(200, 45, 21, 21));
        label_3 = new QLabel(CityWidClass);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(370, 45, 21, 21));
        comboBox_3 = new QComboBox(CityWidClass);
        comboBox_3->setObjectName(QString::fromUtf8("comboBox_3"));
        comboBox_3->setGeometry(QRect(400, 40, 111, 30));
        pushButton = new QPushButton(CityWidClass);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(435, 90, 75, 30));
        pushButton->setStyleSheet(QString::fromUtf8(".QPushButton\n"
"{\n"
"	border-style: none;\n"
"	border: 0px;\n"
"	color: #FFFFFF;\n"
"	padding: 5px;\n"
"	border-radius:5px;\n"
"	background: #22cb64;\n"
"}\n"
"\n"
".QPushButton:hover\n"
"{\n"
"	background: #47d679\n"
"}\n"
"\n"
".QPushButton:pressed\n"
"{\n"
"	background: #13a34f;\n"
"}"));

        retranslateUi(CityWidClass);

        QMetaObject::connectSlotsByName(CityWidClass);
    } // setupUi

    void retranslateUi(QDialog *CityWidClass)
    {
        CityWidClass->setWindowTitle(QCoreApplication::translate("CityWidClass", "\351\200\211\346\213\251\345\234\260\345\214\272", nullptr));
        label->setText(QCoreApplication::translate("CityWidClass", "\347\234\201", nullptr));
        label_2->setText(QCoreApplication::translate("CityWidClass", "\345\270\202", nullptr));
        label_3->setText(QCoreApplication::translate("CityWidClass", "\345\214\272", nullptr));
        pushButton->setText(QCoreApplication::translate("CityWidClass", "\347\241\256\345\256\232", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CityWidClass: public Ui_CityWidClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CITYWID_H
