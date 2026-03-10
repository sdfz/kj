/********************************************************************************
** Form generated from reading UI file 'Account.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ACCOUNT_H
#define UI_ACCOUNT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AccountClass
{
public:
    QGridLayout *gridLayout;
    QWidget *widget;
    QGridLayout *gridLayout_3;
    QWidget *kj_widget_titleBar;
    QGridLayout *gridLayout_2;
    QPushButton *pushButton_5;
    QSpacerItem *kj_horizontalSpacer;
    QSpacerItem *horizontalSpacer;
    QScrollArea *scrollArea_3;
    QWidget *scrollAreaWidgetContents;
    QLabel *kj_label_logo;
    QLabel *kj_label_title;
    QWidget *widget_2;
    QPushButton *pushButton_0;
    QPushButton *pushButton_1;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QPushButton *pushButton_6;

    void setupUi(QWidget *AccountClass)
    {
        if (AccountClass->objectName().isEmpty())
            AccountClass->setObjectName(QString::fromUtf8("AccountClass"));
        AccountClass->setWindowModality(Qt::NonModal);
        AccountClass->resize(1350, 814);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(AccountClass->sizePolicy().hasHeightForWidth());
        AccountClass->setSizePolicy(sizePolicy);
        AccountClass->setFocusPolicy(Qt::ClickFocus);
        gridLayout = new QGridLayout(AccountClass);
        gridLayout->setSpacing(0);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(AccountClass);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setMinimumSize(QSize(1114, 754));
        widget->setStyleSheet(QString::fromUtf8("#widget\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        gridLayout_3 = new QGridLayout(widget);
        gridLayout_3->setSpacing(6);
        gridLayout_3->setContentsMargins(11, 11, 11, 11);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));

        gridLayout->addWidget(widget, 1, 1, 2, 1);

        kj_widget_titleBar = new QWidget(AccountClass);
        kj_widget_titleBar->setObjectName(QString::fromUtf8("kj_widget_titleBar"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(kj_widget_titleBar->sizePolicy().hasHeightForWidth());
        kj_widget_titleBar->setSizePolicy(sizePolicy1);
        kj_widget_titleBar->setMinimumSize(QSize(0, 60));
        kj_widget_titleBar->setMaximumSize(QSize(16777215, 60));
        kj_widget_titleBar->setStyleSheet(QString::fromUtf8("#kj_widget_titleBar\n"
"{	\n"
"	background-color: rgb(255, 255, 255);\n"
"	/*background-color: rgb(34, 203, 100);*/\n"
"}"));
        gridLayout_2 = new QGridLayout(kj_widget_titleBar);
        gridLayout_2->setSpacing(6);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 25);
        pushButton_5 = new QPushButton(kj_widget_titleBar);
        pushButton_5->setObjectName(QString::fromUtf8("pushButton_5"));
        pushButton_5->setMinimumSize(QSize(25, 25));
        pushButton_5->setStyleSheet(QString::fromUtf8("#pushButton_5\n"
"{\n"
"	border-image: url(:/skin/image/ReturnIndex.png);\n"
"}"));
        pushButton_5->setIconSize(QSize(16, 16));

        gridLayout_2->addWidget(pushButton_5, 0, 1, 1, 1);

        kj_horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Expanding, QSizePolicy::Minimum);

        gridLayout_2->addItem(kj_horizontalSpacer, 0, 0, 1, 1);

        horizontalSpacer = new QSpacerItem(20, 20, QSizePolicy::Maximum, QSizePolicy::Minimum);

        gridLayout_2->addItem(horizontalSpacer, 0, 2, 1, 1);


        gridLayout->addWidget(kj_widget_titleBar, 0, 1, 1, 1);

        scrollArea_3 = new QScrollArea(AccountClass);
        scrollArea_3->setObjectName(QString::fromUtf8("scrollArea_3"));
        scrollArea_3->setMinimumSize(QSize(180, 0));
        scrollArea_3->setMaximumSize(QSize(180, 16777215));
        scrollArea_3->setStyleSheet(QString::fromUtf8("#scrollArea_3\n"
"{\n"
"	border:node;\n"
"\n"
"}"));
        scrollArea_3->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName(QString::fromUtf8("scrollAreaWidgetContents"));
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 180, 814));
        scrollAreaWidgetContents->setStyleSheet(QString::fromUtf8("#scrollAreaWidgetContents\n"
"{\n"
"	background-color: rgb(244, 244, 244);\n"
"}"));
        kj_label_logo = new QLabel(scrollAreaWidgetContents);
        kj_label_logo->setObjectName(QString::fromUtf8("kj_label_logo"));
        kj_label_logo->setGeometry(QRect(70, 20, 40, 40));
        sizePolicy.setHeightForWidth(kj_label_logo->sizePolicy().hasHeightForWidth());
        kj_label_logo->setSizePolicy(sizePolicy);
        kj_label_logo->setMinimumSize(QSize(40, 40));
        kj_label_logo->setMaximumSize(QSize(40, 40));
        kj_label_logo->setStyleSheet(QString::fromUtf8("border-image: url(:/skin/image/logo.png);"));
        kj_label_title = new QLabel(scrollAreaWidgetContents);
        kj_label_title->setObjectName(QString::fromUtf8("kj_label_title"));
        kj_label_title->setGeometry(QRect(0, 53, 180, 40));
        QSizePolicy sizePolicy2(QSizePolicy::Expanding, QSizePolicy::Maximum);
        sizePolicy2.setHorizontalStretch(0);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(kj_label_title->sizePolicy().hasHeightForWidth());
        kj_label_title->setSizePolicy(sizePolicy2);
        kj_label_title->setMinimumSize(QSize(0, 40));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        kj_label_title->setFont(font);
        kj_label_title->setLayoutDirection(Qt::LeftToRight);
        kj_label_title->setStyleSheet(QString::fromUtf8("#label_title\n"
"{\n"
"	\n"
"	color: rgb(255, 255, 255);\n"
"}"));
        kj_label_title->setAlignment(Qt::AlignCenter);
        widget_2 = new QWidget(scrollAreaWidgetContents);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setGeometry(QRect(20, 110, 141, 421));
        pushButton_0 = new QPushButton(widget_2);
        pushButton_0->setObjectName(QString::fromUtf8("pushButton_0"));
        pushButton_0->setGeometry(QRect(0, 10, 130, 40));
        pushButton_0->setStyleSheet(QString::fromUtf8("#pushButton_0\n"
"{\n"
"	border-image: url(:/skin/image/Account/0.png);\n"
"}\n"
"\n"
"#pushButton_0:hover\n"
"{\n"
"	border-image: url(:/skin/image/Account/_0.png);\n"
"}"));
        pushButton_1 = new QPushButton(widget_2);
        pushButton_1->setObjectName(QString::fromUtf8("pushButton_1"));
        pushButton_1->setGeometry(QRect(0, 60, 130, 40));
        pushButton_1->setStyleSheet(QString::fromUtf8("#pushButton_1\n"
"{\n"
"	border-image: url(:/skin/image/Account/1.png);\n"
"}\n"
"\n"
"#pushButton_1:hover\n"
"{\n"
"	border-image: url(:/skin/image/Account/_1.png);\n"
"}"));
        pushButton_2 = new QPushButton(widget_2);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(0, 110, 130, 40));
        pushButton_2->setStyleSheet(QString::fromUtf8("#pushButton_2\n"
"{\n"
"	border-image: url(:/skin/image/Account/2.png);\n"
"}\n"
"\n"
"#pushButton_2:hover\n"
"{\n"
"	border-image: url(:/skin/image/Account/_2.png);\n"
"}"));
        pushButton_3 = new QPushButton(widget_2);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(0, 160, 130, 40));
        pushButton_3->setStyleSheet(QString::fromUtf8("#pushButton_3\n"
"{\n"
"	border-image: url(:/skin/image/Account/3.png);\n"
"}\n"
"\n"
"#pushButton_3:hover\n"
"{\n"
"	border-image: url(:/skin/image/Account/_3.png);\n"
"}"));
        pushButton_4 = new QPushButton(widget_2);
        pushButton_4->setObjectName(QString::fromUtf8("pushButton_4"));
        pushButton_4->setGeometry(QRect(0, 210, 130, 40));
        pushButton_4->setStyleSheet(QString::fromUtf8("#pushButton_4\n"
"{\n"
"	border-image: url(:/skin/image/Account/4.png);\n"
"}\n"
"\n"
"#pushButton_4:hover\n"
"{\n"
"	border-image: url(:/skin/image/Account/_4.png);\n"
"}"));
        pushButton_6 = new QPushButton(widget_2);
        pushButton_6->setObjectName(QString::fromUtf8("pushButton_6"));
        pushButton_6->setGeometry(QRect(0, 250, 130, 40));
        pushButton_6->setStyleSheet(QString::fromUtf8("#pushButton_\n"
"{\n"
"	border-image: url(:/skin/image/Account/4.png);\n"
"}\n"
"\n"
"#pushButton_:hover\n"
"{\n"
"	border-image: url(:/skin/image/Account/_4.png);\n"
"}"));
        scrollArea_3->setWidget(scrollAreaWidgetContents);

        gridLayout->addWidget(scrollArea_3, 0, 0, 3, 1);


        retranslateUi(AccountClass);

        QMetaObject::connectSlotsByName(AccountClass);
    } // setupUi

    void retranslateUi(QWidget *AccountClass)
    {
        AccountClass->setWindowTitle(QCoreApplication::translate("AccountClass", "Account", nullptr));
#if QT_CONFIG(tooltip)
        AccountClass->setToolTip(QString());
#endif // QT_CONFIG(tooltip)
        pushButton_5->setText(QString());
        kj_label_logo->setText(QString());
        kj_label_title->setText(QCoreApplication::translate("AccountClass", "\345\277\253\350\256\241", nullptr));
        pushButton_0->setText(QString());
        pushButton_1->setText(QString());
        pushButton_2->setText(QString());
        pushButton_3->setText(QString());
        pushButton_4->setText(QString());
        pushButton_6->setText(QCoreApplication::translate("AccountClass", "\350\256\276\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AccountClass: public Ui_AccountClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ACCOUNT_H
