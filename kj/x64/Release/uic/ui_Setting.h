/********************************************************************************
** Form generated from reading UI file 'Setting.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SETTING_H
#define UI_SETTING_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SettingClass
{
public:

    void setupUi(QWidget *SettingClass)
    {
        if (SettingClass->objectName().isEmpty())
            SettingClass->setObjectName(QString::fromUtf8("SettingClass"));
        SettingClass->resize(1248, 850);

        retranslateUi(SettingClass);

        QMetaObject::connectSlotsByName(SettingClass);
    } // setupUi

    void retranslateUi(QWidget *SettingClass)
    {
        SettingClass->setWindowTitle(QCoreApplication::translate("SettingClass", "Setting", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SettingClass: public Ui_SettingClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SETTING_H
