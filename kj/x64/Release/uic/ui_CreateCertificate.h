/********************************************************************************
** Form generated from reading UI file 'CreateCertificate.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CREATECERTIFICATE_H
#define UI_CREATECERTIFICATE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CreateCertificateClass
{
public:
    QWidget *widget;
    QLabel *daif;
    QLabel *jief;
    QPushButton *pushButton_2;
    QLabel *label_9;
    QLabel *label;
    QLabel *label_8;
    QTextEdit *textEdit;
    QLabel *label_7;
    QLabel *label_5;
    QLineEdit *lineEdit;
    QLabel *label_2;
    QLabel *label_10;
    QLineEdit *lineEdit_2;
    QDateEdit *dateEdit_3;
    QPushButton *pushButton_3;
    QLabel *label_11;
    QLabel *label_3;
    QTableWidget *tableWidget_2;
    QLabel *label_6;
    QComboBox *comboBox;
    QPushButton *pushButton;
    QLabel *label_4;

    void setupUi(QWidget *CreateCertificateClass)
    {
        if (CreateCertificateClass->objectName().isEmpty())
            CreateCertificateClass->setObjectName(QString::fromUtf8("CreateCertificateClass"));
        CreateCertificateClass->resize(1114, 754);
        widget = new QWidget(CreateCertificateClass);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(0, 0, 1000, 661));
        widget->setMinimumSize(QSize(1000, 0));
        daif = new QLabel(widget);
        daif->setObjectName(QString::fromUtf8("daif"));
        daif->setGeometry(QRect(713, 530, 81, 31));
        QFont font;
        font.setFamily(QString::fromUtf8("\345\276\256\350\275\257\351\233\205\351\273\221"));
        font.setPointSize(12);
        daif->setFont(font);
        jief = new QLabel(widget);
        jief->setObjectName(QString::fromUtf8("jief"));
        jief->setGeometry(QRect(523, 530, 81, 31));
        jief->setFont(font);
        pushButton_2 = new QPushButton(widget);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(783, 580, 61, 31));
        label_9 = new QLabel(widget);
        label_9->setObjectName(QString::fromUtf8("label_9"));
        label_9->setGeometry(QRect(273, 96, 217, 57));
        label_9->setStyleSheet(QString::fromUtf8("#label_9\n"
"{\n"
"	border: 1px solid rgb(130, 135, 144);\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        label_9->setAlignment(Qt::AlignCenter);
        label = new QLabel(widget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(189, 55, 31, 21));
        label_8 = new QLabel(widget);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(705, 96, 217, 57));
        label_8->setStyleSheet(QString::fromUtf8("#label_8\n"
"{\n"
"	border-image: url(:/skin/image/CertificateImg/dai.png);\n"
"}"));
        textEdit = new QTextEdit(widget);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setGeometry(QRect(103, 581, 641, 30));
        label_7 = new QLabel(widget);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(489, 96, 217, 57));
        label_7->setStyleSheet(QString::fromUtf8("#label_7\n"
"{\n"
"	border-image: url(:/skin/image/CertificateImg/jie.png);\n"
"}"));
        label_5 = new QLabel(widget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(770, 55, 31, 21));
        lineEdit = new QLineEdit(widget);
        lineEdit->setObjectName(QString::fromUtf8("lineEdit"));
        lineEdit->setGeometry(QRect(138, 50, 41, 30));
        label_2 = new QLabel(widget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(242, 55, 31, 21));
        label_10 = new QLabel(widget);
        label_10->setObjectName(QString::fromUtf8("label_10"));
        label_10->setGeometry(QRect(57, 96, 217, 57));
        label_10->setStyleSheet(QString::fromUtf8("#label_10\n"
"{\n"
"	border: 1px solid rgb(130, 135, 144);\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        label_10->setAlignment(Qt::AlignCenter);
        lineEdit_2 = new QLineEdit(widget);
        lineEdit_2->setObjectName(QString::fromUtf8("lineEdit_2"));
        lineEdit_2->setGeometry(QRect(716, 50, 41, 30));
        dateEdit_3 = new QDateEdit(widget);
        dateEdit_3->setObjectName(QString::fromUtf8("dateEdit_3"));
        dateEdit_3->setGeometry(QRect(278, 50, 131, 30));
        dateEdit_3->setProperty("showGroupSeparator", QVariant(false));
        dateEdit_3->setCurrentSection(QDateTimeEdit::YearSection);
        dateEdit_3->setCalendarPopup(true);
        dateEdit_3->setTimeSpec(Qt::LocalTime);
        pushButton_3 = new QPushButton(widget);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(853, 580, 61, 31));
        label_11 = new QLabel(widget);
        label_11->setObjectName(QString::fromUtf8("label_11"));
        label_11->setGeometry(QRect(921, 96, 13, 56));
        label_11->setStyleSheet(QString::fromUtf8("#label_11\n"
"{\n"
"	border-top: 1px solid rgb(130, 135, 144);\n"
"	border-right: 1px solid rgb(130, 135, 144);\n"
"	border-left: 1px solid rgb(216, 216, 216);\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        label_11->setAlignment(Qt::AlignCenter);
        label_3 = new QLabel(widget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(669, 55, 43, 21));
        tableWidget_2 = new QTableWidget(widget);
        if (tableWidget_2->columnCount() < 4)
            tableWidget_2->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        tableWidget_2->setObjectName(QString::fromUtf8("tableWidget_2"));
        tableWidget_2->setGeometry(QRect(57, 152, 877, 369));
        tableWidget_2->setLayoutDirection(Qt::LeftToRight);
        tableWidget_2->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOn);
        tableWidget_2->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget_2->setAutoScroll(true);
        tableWidget_2->setTabKeyNavigation(true);
        tableWidget_2->setProperty("showDropIndicator", QVariant(true));
        tableWidget_2->setDragDropOverwriteMode(true);
        tableWidget_2->setShowGrid(true);
        tableWidget_2->setGridStyle(Qt::SolidLine);
        tableWidget_2->setWordWrap(true);
        tableWidget_2->setCornerButtonEnabled(true);
        tableWidget_2->horizontalHeader()->setVisible(false);
        tableWidget_2->horizontalHeader()->setDefaultSectionSize(100);
        tableWidget_2->horizontalHeader()->setHighlightSections(true);
        tableWidget_2->verticalHeader()->setVisible(false);
        tableWidget_2->verticalHeader()->setMinimumSectionSize(25);
        tableWidget_2->verticalHeader()->setDefaultSectionSize(65);
        tableWidget_2->verticalHeader()->setHighlightSections(true);
        tableWidget_2->verticalHeader()->setProperty("showSortIndicator", QVariant(false));
        tableWidget_2->verticalHeader()->setStretchLastSection(false);
        label_6 = new QLabel(widget);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(53, 580, 41, 31));
        label_6->setFont(font);
        comboBox = new QComboBox(widget);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName(QString::fromUtf8("comboBox"));
        comboBox->setGeometry(QRect(58, 50, 69, 30));
        pushButton = new QPushButton(widget);
        pushButton->setObjectName(QString::fromUtf8("pushButton"));
        pushButton->setGeometry(QRect(846, 50, 75, 30));
        label_4 = new QLabel(widget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(500, 40, 100, 50));
        label_4->setStyleSheet(QString::fromUtf8("#label_4\n"
"{\n"
"	border-image: url(:/skin/image/\345\267\262\347\273\223\350\264\246.png);\n"
"}"));

        retranslateUi(CreateCertificateClass);

        QMetaObject::connectSlotsByName(CreateCertificateClass);
    } // setupUi

    void retranslateUi(QWidget *CreateCertificateClass)
    {
        CreateCertificateClass->setWindowTitle(QCoreApplication::translate("CreateCertificateClass", "CreateCertificate", nullptr));
        daif->setText(QCoreApplication::translate("CreateCertificateClass", "\350\264\267\346\226\271", nullptr));
        jief->setText(QCoreApplication::translate("CreateCertificateClass", "\345\200\237\346\226\271", nullptr));
        pushButton_2->setText(QCoreApplication::translate("CreateCertificateClass", "+", nullptr));
        label_9->setText(QCoreApplication::translate("CreateCertificateClass", "\344\274\232\350\256\241\347\247\221\347\233\256", nullptr));
        label->setText(QCoreApplication::translate("CreateCertificateClass", "\345\217\267", nullptr));
        label_8->setText(QString());
        label_7->setText(QString());
        label_5->setText(QCoreApplication::translate("CreateCertificateClass", "\345\274\240", nullptr));
        label_2->setText(QCoreApplication::translate("CreateCertificateClass", "\346\227\245\346\234\237", nullptr));
        label_10->setText(QCoreApplication::translate("CreateCertificateClass", "\346\221\230\350\246\201", nullptr));
        dateEdit_3->setDisplayFormat(QCoreApplication::translate("CreateCertificateClass", "yyyy/M/d", nullptr));
        pushButton_3->setText(QCoreApplication::translate("CreateCertificateClass", "\345\242\236\345\212\240\346\217\220\344\272\244", nullptr));
        label_11->setText(QCoreApplication::translate("CreateCertificateClass", "<html><head/><body><p><br/></p></body></html>", nullptr));
        label_3->setText(QCoreApplication::translate("CreateCertificateClass", "\351\231\204\345\215\225\346\215\256", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget_2->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("CreateCertificateClass", "\346\226\260\345\273\272\345\210\227 1", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_2->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("CreateCertificateClass", "\346\226\260\345\273\272\345\210\227 2", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget_2->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("CreateCertificateClass", "\346\226\260\345\273\272\345\210\227 3", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget_2->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("CreateCertificateClass", "\346\226\260\345\273\272\345\210\227 4", nullptr));
        label_6->setText(QCoreApplication::translate("CreateCertificateClass", "\345\244\207\346\263\250", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("CreateCertificateClass", "\350\256\260", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("CreateCertificateClass", "\346\224\266", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("CreateCertificateClass", "\344\273\230", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("CreateCertificateClass", "\350\275\254", nullptr));

        pushButton->setText(QCoreApplication::translate("CreateCertificateClass", "\351\231\204\344\273\266", nullptr));
        label_4->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class CreateCertificateClass: public Ui_CreateCertificateClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CREATECERTIFICATE_H
