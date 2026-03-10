/********************************************************************************
** Form generated from reading UI file 'ReportForms.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REPORTFORMS_H
#define UI_REPORTFORMS_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ReportFormsClass
{
public:
    QGridLayout *gridLayout;
    QTabWidget *tabWidget;
    QWidget *tab_1;
    QGridLayout *gridLayout_2;
    QWidget *widget_1;
    QPushButton *pushButton_1;
    QTableWidget *tableWidget_1;
    QWidget *tab_2;
    QGridLayout *gridLayout_3;
    QWidget *widget_2;
    QPushButton *pushButton_2;
    QTableWidget *tableWidget_2;
    QWidget *tab_3;
    QGridLayout *gridLayout_4;
    QWidget *widget_3;
    QPushButton *pushButton_3;
    QTableWidget *tableWidget_3;

    void setupUi(QWidget *ReportFormsClass)
    {
        if (ReportFormsClass->objectName().isEmpty())
            ReportFormsClass->setObjectName(QString::fromUtf8("ReportFormsClass"));
        ReportFormsClass->resize(1114, 754);
        ReportFormsClass->setStyleSheet(QString::fromUtf8("#ReportFormsClass\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        gridLayout = new QGridLayout(ReportFormsClass);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        tabWidget = new QTabWidget(ReportFormsClass);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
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
"    min-width:100;\n"
"    margin-left: 0px;\n"
"    margin-right: 20px;\n"
"    background-color: #FFFFFF;\n"
"}\n"
" \n"
"QTabWidget[TabWidgetType = CT4TabWidget] QTabBar::tab:selected\n"
"{ \n"
"    color:#07A962;\n"
"    border-Bottom: 2px solid #07A962;"
                        "\n"
"}\n"
" \n"
"QTabWidget[TabWidgetType = CT4TabWidget] QTabBar:tab:hover\n"
"{\n"
"    border-Bottom: 2px solid #07A962;\n"
"}"));
        tab_1 = new QWidget();
        tab_1->setObjectName(QString::fromUtf8("tab_1"));
        gridLayout_2 = new QGridLayout(tab_1);
        gridLayout_2->setSpacing(0);
        gridLayout_2->setContentsMargins(11, 11, 11, 11);
        gridLayout_2->setObjectName(QString::fromUtf8("gridLayout_2"));
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        widget_1 = new QWidget(tab_1);
        widget_1->setObjectName(QString::fromUtf8("widget_1"));
        widget_1->setMinimumSize(QSize(0, 50));
        widget_1->setStyleSheet(QString::fromUtf8("#widget_1\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        pushButton_1 = new QPushButton(widget_1);
        pushButton_1->setObjectName(QString::fromUtf8("pushButton_1"));
        pushButton_1->setGeometry(QRect(0, 10, 120, 30));
        pushButton_1->setLayoutDirection(Qt::RightToLeft);
        pushButton_1->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	background-color: rgb(255,255, 255); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #e3e3e3; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"	text-align: left;\n"
"	padding: 10px; \n"
"	padding-left: 10px; \n"
"}\n"
"\n"
"QPushButton:hover\n"
"{\n"
"	background-color: rgb(216,216, 216); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #c5c5c5; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226"
                        "\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"}\n"
"\n"
"QPushButton:pressed \n"
"{\n"
"	background-color: rgb(199,199, 199); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #c5c5c5; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"}"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/skin/image/CertificateImg/xljt.png"), QSize(), QIcon::Normal, QIcon::On);
        pushButton_1->setIcon(icon);
        pushButton_1->setIconSize(QSize(12, 12));
        pushButton_1->setAutoRepeat(false);
        pushButton_1->setAutoDefault(false);

        gridLayout_2->addWidget(widget_1, 0, 0, 1, 1);

        tableWidget_1 = new QTableWidget(tab_1);
        if (tableWidget_1->columnCount() < 8)
            tableWidget_1->setColumnCount(8);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget_1->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget_1->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget_1->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableWidget_1->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableWidget_1->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableWidget_1->setHorizontalHeaderItem(5, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableWidget_1->setHorizontalHeaderItem(6, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableWidget_1->setHorizontalHeaderItem(7, __qtablewidgetitem7);
        if (tableWidget_1->rowCount() < 28)
            tableWidget_1->setRowCount(28);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(0, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(1, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(2, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(3, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(4, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(5, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(6, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(7, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(8, __qtablewidgetitem16);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(9, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(10, __qtablewidgetitem18);
        QTableWidgetItem *__qtablewidgetitem19 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(11, __qtablewidgetitem19);
        QTableWidgetItem *__qtablewidgetitem20 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(12, __qtablewidgetitem20);
        QTableWidgetItem *__qtablewidgetitem21 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(13, __qtablewidgetitem21);
        QTableWidgetItem *__qtablewidgetitem22 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(14, __qtablewidgetitem22);
        QTableWidgetItem *__qtablewidgetitem23 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(15, __qtablewidgetitem23);
        QTableWidgetItem *__qtablewidgetitem24 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(16, __qtablewidgetitem24);
        QTableWidgetItem *__qtablewidgetitem25 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(17, __qtablewidgetitem25);
        QTableWidgetItem *__qtablewidgetitem26 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(18, __qtablewidgetitem26);
        QTableWidgetItem *__qtablewidgetitem27 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(19, __qtablewidgetitem27);
        QTableWidgetItem *__qtablewidgetitem28 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(20, __qtablewidgetitem28);
        QTableWidgetItem *__qtablewidgetitem29 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(21, __qtablewidgetitem29);
        QTableWidgetItem *__qtablewidgetitem30 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(22, __qtablewidgetitem30);
        QTableWidgetItem *__qtablewidgetitem31 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(23, __qtablewidgetitem31);
        QTableWidgetItem *__qtablewidgetitem32 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(24, __qtablewidgetitem32);
        QTableWidgetItem *__qtablewidgetitem33 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(25, __qtablewidgetitem33);
        QTableWidgetItem *__qtablewidgetitem34 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(26, __qtablewidgetitem34);
        QTableWidgetItem *__qtablewidgetitem35 = new QTableWidgetItem();
        tableWidget_1->setVerticalHeaderItem(27, __qtablewidgetitem35);
        QFont font;
        font.setPointSize(10);
        font.setBold(true);
        font.setWeight(75);
        QTableWidgetItem *__qtablewidgetitem36 = new QTableWidgetItem();
        __qtablewidgetitem36->setFont(font);
        tableWidget_1->setItem(0, 0, __qtablewidgetitem36);
        QTableWidgetItem *__qtablewidgetitem37 = new QTableWidgetItem();
        tableWidget_1->setItem(0, 1, __qtablewidgetitem37);
        QTableWidgetItem *__qtablewidgetitem38 = new QTableWidgetItem();
        __qtablewidgetitem38->setFont(font);
        tableWidget_1->setItem(0, 4, __qtablewidgetitem38);
        QTableWidgetItem *__qtablewidgetitem39 = new QTableWidgetItem();
        tableWidget_1->setItem(0, 5, __qtablewidgetitem39);
        QTableWidgetItem *__qtablewidgetitem40 = new QTableWidgetItem();
        tableWidget_1->setItem(1, 0, __qtablewidgetitem40);
        QTableWidgetItem *__qtablewidgetitem41 = new QTableWidgetItem();
        tableWidget_1->setItem(1, 1, __qtablewidgetitem41);
        QTableWidgetItem *__qtablewidgetitem42 = new QTableWidgetItem();
        tableWidget_1->setItem(1, 4, __qtablewidgetitem42);
        QTableWidgetItem *__qtablewidgetitem43 = new QTableWidgetItem();
        tableWidget_1->setItem(1, 5, __qtablewidgetitem43);
        QTableWidgetItem *__qtablewidgetitem44 = new QTableWidgetItem();
        tableWidget_1->setItem(2, 0, __qtablewidgetitem44);
        QTableWidgetItem *__qtablewidgetitem45 = new QTableWidgetItem();
        tableWidget_1->setItem(2, 1, __qtablewidgetitem45);
        QTableWidgetItem *__qtablewidgetitem46 = new QTableWidgetItem();
        tableWidget_1->setItem(2, 4, __qtablewidgetitem46);
        QTableWidgetItem *__qtablewidgetitem47 = new QTableWidgetItem();
        tableWidget_1->setItem(2, 5, __qtablewidgetitem47);
        QTableWidgetItem *__qtablewidgetitem48 = new QTableWidgetItem();
        tableWidget_1->setItem(3, 0, __qtablewidgetitem48);
        QTableWidgetItem *__qtablewidgetitem49 = new QTableWidgetItem();
        tableWidget_1->setItem(3, 1, __qtablewidgetitem49);
        QTableWidgetItem *__qtablewidgetitem50 = new QTableWidgetItem();
        tableWidget_1->setItem(3, 4, __qtablewidgetitem50);
        QTableWidgetItem *__qtablewidgetitem51 = new QTableWidgetItem();
        tableWidget_1->setItem(3, 5, __qtablewidgetitem51);
        QTableWidgetItem *__qtablewidgetitem52 = new QTableWidgetItem();
        tableWidget_1->setItem(4, 0, __qtablewidgetitem52);
        QTableWidgetItem *__qtablewidgetitem53 = new QTableWidgetItem();
        tableWidget_1->setItem(4, 1, __qtablewidgetitem53);
        QTableWidgetItem *__qtablewidgetitem54 = new QTableWidgetItem();
        tableWidget_1->setItem(4, 4, __qtablewidgetitem54);
        QTableWidgetItem *__qtablewidgetitem55 = new QTableWidgetItem();
        tableWidget_1->setItem(4, 5, __qtablewidgetitem55);
        QTableWidgetItem *__qtablewidgetitem56 = new QTableWidgetItem();
        tableWidget_1->setItem(5, 0, __qtablewidgetitem56);
        QTableWidgetItem *__qtablewidgetitem57 = new QTableWidgetItem();
        tableWidget_1->setItem(5, 1, __qtablewidgetitem57);
        QTableWidgetItem *__qtablewidgetitem58 = new QTableWidgetItem();
        tableWidget_1->setItem(5, 4, __qtablewidgetitem58);
        QTableWidgetItem *__qtablewidgetitem59 = new QTableWidgetItem();
        tableWidget_1->setItem(5, 5, __qtablewidgetitem59);
        QTableWidgetItem *__qtablewidgetitem60 = new QTableWidgetItem();
        tableWidget_1->setItem(6, 0, __qtablewidgetitem60);
        QTableWidgetItem *__qtablewidgetitem61 = new QTableWidgetItem();
        tableWidget_1->setItem(6, 1, __qtablewidgetitem61);
        QTableWidgetItem *__qtablewidgetitem62 = new QTableWidgetItem();
        tableWidget_1->setItem(6, 4, __qtablewidgetitem62);
        QTableWidgetItem *__qtablewidgetitem63 = new QTableWidgetItem();
        tableWidget_1->setItem(6, 5, __qtablewidgetitem63);
        QTableWidgetItem *__qtablewidgetitem64 = new QTableWidgetItem();
        tableWidget_1->setItem(7, 0, __qtablewidgetitem64);
        QTableWidgetItem *__qtablewidgetitem65 = new QTableWidgetItem();
        tableWidget_1->setItem(7, 1, __qtablewidgetitem65);
        QTableWidgetItem *__qtablewidgetitem66 = new QTableWidgetItem();
        tableWidget_1->setItem(7, 4, __qtablewidgetitem66);
        QTableWidgetItem *__qtablewidgetitem67 = new QTableWidgetItem();
        tableWidget_1->setItem(7, 5, __qtablewidgetitem67);
        QTableWidgetItem *__qtablewidgetitem68 = new QTableWidgetItem();
        tableWidget_1->setItem(8, 0, __qtablewidgetitem68);
        QTableWidgetItem *__qtablewidgetitem69 = new QTableWidgetItem();
        tableWidget_1->setItem(8, 1, __qtablewidgetitem69);
        QTableWidgetItem *__qtablewidgetitem70 = new QTableWidgetItem();
        tableWidget_1->setItem(8, 4, __qtablewidgetitem70);
        QTableWidgetItem *__qtablewidgetitem71 = new QTableWidgetItem();
        tableWidget_1->setItem(8, 5, __qtablewidgetitem71);
        QTableWidgetItem *__qtablewidgetitem72 = new QTableWidgetItem();
        __qtablewidgetitem72->setFont(font);
        tableWidget_1->setItem(9, 0, __qtablewidgetitem72);
        QTableWidgetItem *__qtablewidgetitem73 = new QTableWidgetItem();
        tableWidget_1->setItem(9, 1, __qtablewidgetitem73);
        QTableWidgetItem *__qtablewidgetitem74 = new QTableWidgetItem();
        tableWidget_1->setItem(9, 4, __qtablewidgetitem74);
        QTableWidgetItem *__qtablewidgetitem75 = new QTableWidgetItem();
        tableWidget_1->setItem(9, 5, __qtablewidgetitem75);
        QTableWidgetItem *__qtablewidgetitem76 = new QTableWidgetItem();
        tableWidget_1->setItem(10, 0, __qtablewidgetitem76);
        QTableWidgetItem *__qtablewidgetitem77 = new QTableWidgetItem();
        tableWidget_1->setItem(10, 1, __qtablewidgetitem77);
        QTableWidgetItem *__qtablewidgetitem78 = new QTableWidgetItem();
        tableWidget_1->setItem(10, 4, __qtablewidgetitem78);
        QTableWidgetItem *__qtablewidgetitem79 = new QTableWidgetItem();
        tableWidget_1->setItem(10, 5, __qtablewidgetitem79);
        QTableWidgetItem *__qtablewidgetitem80 = new QTableWidgetItem();
        tableWidget_1->setItem(11, 0, __qtablewidgetitem80);
        QTableWidgetItem *__qtablewidgetitem81 = new QTableWidgetItem();
        tableWidget_1->setItem(11, 1, __qtablewidgetitem81);
        QTableWidgetItem *__qtablewidgetitem82 = new QTableWidgetItem();
        __qtablewidgetitem82->setFont(font);
        tableWidget_1->setItem(11, 4, __qtablewidgetitem82);
        QTableWidgetItem *__qtablewidgetitem83 = new QTableWidgetItem();
        tableWidget_1->setItem(11, 5, __qtablewidgetitem83);
        QTableWidgetItem *__qtablewidgetitem84 = new QTableWidgetItem();
        __qtablewidgetitem84->setFont(font);
        tableWidget_1->setItem(12, 0, __qtablewidgetitem84);
        QTableWidgetItem *__qtablewidgetitem85 = new QTableWidgetItem();
        tableWidget_1->setItem(12, 1, __qtablewidgetitem85);
        QTableWidgetItem *__qtablewidgetitem86 = new QTableWidgetItem();
        __qtablewidgetitem86->setFont(font);
        tableWidget_1->setItem(12, 4, __qtablewidgetitem86);
        QTableWidgetItem *__qtablewidgetitem87 = new QTableWidgetItem();
        tableWidget_1->setItem(12, 5, __qtablewidgetitem87);
        QTableWidgetItem *__qtablewidgetitem88 = new QTableWidgetItem();
        tableWidget_1->setItem(13, 0, __qtablewidgetitem88);
        QTableWidgetItem *__qtablewidgetitem89 = new QTableWidgetItem();
        tableWidget_1->setItem(13, 1, __qtablewidgetitem89);
        QTableWidgetItem *__qtablewidgetitem90 = new QTableWidgetItem();
        tableWidget_1->setItem(13, 2, __qtablewidgetitem90);
        QTableWidgetItem *__qtablewidgetitem91 = new QTableWidgetItem();
        tableWidget_1->setItem(13, 4, __qtablewidgetitem91);
        QTableWidgetItem *__qtablewidgetitem92 = new QTableWidgetItem();
        tableWidget_1->setItem(13, 5, __qtablewidgetitem92);
        QTableWidgetItem *__qtablewidgetitem93 = new QTableWidgetItem();
        tableWidget_1->setItem(14, 0, __qtablewidgetitem93);
        QTableWidgetItem *__qtablewidgetitem94 = new QTableWidgetItem();
        tableWidget_1->setItem(14, 1, __qtablewidgetitem94);
        QTableWidgetItem *__qtablewidgetitem95 = new QTableWidgetItem();
        tableWidget_1->setItem(14, 4, __qtablewidgetitem95);
        QTableWidgetItem *__qtablewidgetitem96 = new QTableWidgetItem();
        tableWidget_1->setItem(14, 5, __qtablewidgetitem96);
        QTableWidgetItem *__qtablewidgetitem97 = new QTableWidgetItem();
        tableWidget_1->setItem(15, 0, __qtablewidgetitem97);
        QTableWidgetItem *__qtablewidgetitem98 = new QTableWidgetItem();
        tableWidget_1->setItem(15, 1, __qtablewidgetitem98);
        QTableWidgetItem *__qtablewidgetitem99 = new QTableWidgetItem();
        tableWidget_1->setItem(15, 4, __qtablewidgetitem99);
        QTableWidgetItem *__qtablewidgetitem100 = new QTableWidgetItem();
        tableWidget_1->setItem(15, 5, __qtablewidgetitem100);
        QTableWidgetItem *__qtablewidgetitem101 = new QTableWidgetItem();
        tableWidget_1->setItem(16, 0, __qtablewidgetitem101);
        QTableWidgetItem *__qtablewidgetitem102 = new QTableWidgetItem();
        tableWidget_1->setItem(16, 1, __qtablewidgetitem102);
        QTableWidgetItem *__qtablewidgetitem103 = new QTableWidgetItem();
        tableWidget_1->setItem(16, 4, __qtablewidgetitem103);
        QTableWidgetItem *__qtablewidgetitem104 = new QTableWidgetItem();
        tableWidget_1->setItem(16, 5, __qtablewidgetitem104);
        QTableWidgetItem *__qtablewidgetitem105 = new QTableWidgetItem();
        tableWidget_1->setItem(17, 0, __qtablewidgetitem105);
        QTableWidgetItem *__qtablewidgetitem106 = new QTableWidgetItem();
        tableWidget_1->setItem(17, 1, __qtablewidgetitem106);
        QTableWidgetItem *__qtablewidgetitem107 = new QTableWidgetItem();
        __qtablewidgetitem107->setFont(font);
        tableWidget_1->setItem(17, 4, __qtablewidgetitem107);
        QTableWidgetItem *__qtablewidgetitem108 = new QTableWidgetItem();
        tableWidget_1->setItem(17, 5, __qtablewidgetitem108);
        QTableWidgetItem *__qtablewidgetitem109 = new QTableWidgetItem();
        tableWidget_1->setItem(18, 0, __qtablewidgetitem109);
        QTableWidgetItem *__qtablewidgetitem110 = new QTableWidgetItem();
        tableWidget_1->setItem(18, 1, __qtablewidgetitem110);
        QTableWidgetItem *__qtablewidgetitem111 = new QTableWidgetItem();
        __qtablewidgetitem111->setFont(font);
        tableWidget_1->setItem(18, 4, __qtablewidgetitem111);
        QTableWidgetItem *__qtablewidgetitem112 = new QTableWidgetItem();
        tableWidget_1->setItem(18, 5, __qtablewidgetitem112);
        QTableWidgetItem *__qtablewidgetitem113 = new QTableWidgetItem();
        tableWidget_1->setItem(19, 0, __qtablewidgetitem113);
        QTableWidgetItem *__qtablewidgetitem114 = new QTableWidgetItem();
        tableWidget_1->setItem(19, 1, __qtablewidgetitem114);
        QTableWidgetItem *__qtablewidgetitem115 = new QTableWidgetItem();
        tableWidget_1->setItem(19, 5, __qtablewidgetitem115);
        QTableWidgetItem *__qtablewidgetitem116 = new QTableWidgetItem();
        tableWidget_1->setItem(20, 0, __qtablewidgetitem116);
        QTableWidgetItem *__qtablewidgetitem117 = new QTableWidgetItem();
        tableWidget_1->setItem(20, 1, __qtablewidgetitem117);
        QTableWidgetItem *__qtablewidgetitem118 = new QTableWidgetItem();
        tableWidget_1->setItem(20, 5, __qtablewidgetitem118);
        QTableWidgetItem *__qtablewidgetitem119 = new QTableWidgetItem();
        tableWidget_1->setItem(21, 0, __qtablewidgetitem119);
        QTableWidgetItem *__qtablewidgetitem120 = new QTableWidgetItem();
        tableWidget_1->setItem(21, 1, __qtablewidgetitem120);
        QTableWidgetItem *__qtablewidgetitem121 = new QTableWidgetItem();
        __qtablewidgetitem121->setFont(font);
        tableWidget_1->setItem(21, 4, __qtablewidgetitem121);
        QTableWidgetItem *__qtablewidgetitem122 = new QTableWidgetItem();
        tableWidget_1->setItem(21, 5, __qtablewidgetitem122);
        QTableWidgetItem *__qtablewidgetitem123 = new QTableWidgetItem();
        tableWidget_1->setItem(22, 0, __qtablewidgetitem123);
        QTableWidgetItem *__qtablewidgetitem124 = new QTableWidgetItem();
        tableWidget_1->setItem(22, 1, __qtablewidgetitem124);
        QTableWidgetItem *__qtablewidgetitem125 = new QTableWidgetItem();
        tableWidget_1->setItem(22, 4, __qtablewidgetitem125);
        QTableWidgetItem *__qtablewidgetitem126 = new QTableWidgetItem();
        tableWidget_1->setItem(22, 5, __qtablewidgetitem126);
        QTableWidgetItem *__qtablewidgetitem127 = new QTableWidgetItem();
        tableWidget_1->setItem(23, 0, __qtablewidgetitem127);
        QTableWidgetItem *__qtablewidgetitem128 = new QTableWidgetItem();
        tableWidget_1->setItem(23, 1, __qtablewidgetitem128);
        QTableWidgetItem *__qtablewidgetitem129 = new QTableWidgetItem();
        tableWidget_1->setItem(23, 4, __qtablewidgetitem129);
        QTableWidgetItem *__qtablewidgetitem130 = new QTableWidgetItem();
        tableWidget_1->setItem(23, 5, __qtablewidgetitem130);
        QTableWidgetItem *__qtablewidgetitem131 = new QTableWidgetItem();
        tableWidget_1->setItem(24, 0, __qtablewidgetitem131);
        QTableWidgetItem *__qtablewidgetitem132 = new QTableWidgetItem();
        tableWidget_1->setItem(24, 1, __qtablewidgetitem132);
        QTableWidgetItem *__qtablewidgetitem133 = new QTableWidgetItem();
        tableWidget_1->setItem(24, 4, __qtablewidgetitem133);
        QTableWidgetItem *__qtablewidgetitem134 = new QTableWidgetItem();
        tableWidget_1->setItem(24, 5, __qtablewidgetitem134);
        QTableWidgetItem *__qtablewidgetitem135 = new QTableWidgetItem();
        tableWidget_1->setItem(25, 0, __qtablewidgetitem135);
        QTableWidgetItem *__qtablewidgetitem136 = new QTableWidgetItem();
        tableWidget_1->setItem(25, 1, __qtablewidgetitem136);
        QTableWidgetItem *__qtablewidgetitem137 = new QTableWidgetItem();
        tableWidget_1->setItem(25, 4, __qtablewidgetitem137);
        QTableWidgetItem *__qtablewidgetitem138 = new QTableWidgetItem();
        tableWidget_1->setItem(25, 5, __qtablewidgetitem138);
        QTableWidgetItem *__qtablewidgetitem139 = new QTableWidgetItem();
        tableWidget_1->setItem(26, 0, __qtablewidgetitem139);
        QTableWidgetItem *__qtablewidgetitem140 = new QTableWidgetItem();
        tableWidget_1->setItem(26, 1, __qtablewidgetitem140);
        QTableWidgetItem *__qtablewidgetitem141 = new QTableWidgetItem();
        __qtablewidgetitem141->setFont(font);
        tableWidget_1->setItem(26, 4, __qtablewidgetitem141);
        QTableWidgetItem *__qtablewidgetitem142 = new QTableWidgetItem();
        tableWidget_1->setItem(26, 5, __qtablewidgetitem142);
        QTableWidgetItem *__qtablewidgetitem143 = new QTableWidgetItem();
        __qtablewidgetitem143->setFont(font);
        tableWidget_1->setItem(27, 0, __qtablewidgetitem143);
        QTableWidgetItem *__qtablewidgetitem144 = new QTableWidgetItem();
        tableWidget_1->setItem(27, 1, __qtablewidgetitem144);
        QTableWidgetItem *__qtablewidgetitem145 = new QTableWidgetItem();
        __qtablewidgetitem145->setFont(font);
        tableWidget_1->setItem(27, 4, __qtablewidgetitem145);
        QTableWidgetItem *__qtablewidgetitem146 = new QTableWidgetItem();
        tableWidget_1->setItem(27, 5, __qtablewidgetitem146);
        tableWidget_1->setObjectName(QString::fromUtf8("tableWidget_1"));
        tableWidget_1->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget_1->setShowGrid(true);
        tableWidget_1->setWordWrap(true);
        tableWidget_1->setCornerButtonEnabled(true);
        tableWidget_1->horizontalHeader()->setVisible(false);
        tableWidget_1->horizontalHeader()->setDefaultSectionSize(133);
        tableWidget_1->horizontalHeader()->setHighlightSections(true);
        tableWidget_1->verticalHeader()->setVisible(false);

        gridLayout_2->addWidget(tableWidget_1, 1, 0, 1, 1);

        tabWidget->addTab(tab_1, QString());
        tab_2 = new QWidget();
        tab_2->setObjectName(QString::fromUtf8("tab_2"));
        gridLayout_3 = new QGridLayout(tab_2);
        gridLayout_3->setSpacing(0);
        gridLayout_3->setContentsMargins(11, 11, 11, 11);
        gridLayout_3->setObjectName(QString::fromUtf8("gridLayout_3"));
        gridLayout_3->setContentsMargins(0, 0, 0, 0);
        widget_2 = new QWidget(tab_2);
        widget_2->setObjectName(QString::fromUtf8("widget_2"));
        widget_2->setMinimumSize(QSize(0, 50));
        widget_2->setStyleSheet(QString::fromUtf8("#widget_2\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        pushButton_2 = new QPushButton(widget_2);
        pushButton_2->setObjectName(QString::fromUtf8("pushButton_2"));
        pushButton_2->setGeometry(QRect(0, 10, 120, 30));
        pushButton_2->setLayoutDirection(Qt::RightToLeft);
        pushButton_2->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	background-color: rgb(255,255, 255); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #e3e3e3; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"	text-align: left;\n"
"	padding: 10px; \n"
"	padding-left: 10px; \n"
"}\n"
"\n"
"QPushButton:hover\n"
"{\n"
"	background-color: rgb(216,216, 216); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #c5c5c5; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226"
                        "\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"}\n"
"\n"
"QPushButton:pressed \n"
"{\n"
"	background-color: rgb(199,199, 199); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #c5c5c5; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"}"));
        pushButton_2->setIcon(icon);
        pushButton_2->setIconSize(QSize(12, 12));
        pushButton_2->setAutoRepeat(false);
        pushButton_2->setAutoDefault(false);

        gridLayout_3->addWidget(widget_2, 0, 0, 1, 1);

        tableWidget_2 = new QTableWidget(tab_2);
        if (tableWidget_2->columnCount() < 4)
            tableWidget_2->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem147 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(0, __qtablewidgetitem147);
        QTableWidgetItem *__qtablewidgetitem148 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(1, __qtablewidgetitem148);
        QTableWidgetItem *__qtablewidgetitem149 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(2, __qtablewidgetitem149);
        QTableWidgetItem *__qtablewidgetitem150 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(3, __qtablewidgetitem150);
        if (tableWidget_2->rowCount() < 32)
            tableWidget_2->setRowCount(32);
        QTableWidgetItem *__qtablewidgetitem151 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(0, __qtablewidgetitem151);
        QTableWidgetItem *__qtablewidgetitem152 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(1, __qtablewidgetitem152);
        QTableWidgetItem *__qtablewidgetitem153 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(2, __qtablewidgetitem153);
        QTableWidgetItem *__qtablewidgetitem154 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(3, __qtablewidgetitem154);
        QTableWidgetItem *__qtablewidgetitem155 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(4, __qtablewidgetitem155);
        QTableWidgetItem *__qtablewidgetitem156 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(5, __qtablewidgetitem156);
        QTableWidgetItem *__qtablewidgetitem157 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(6, __qtablewidgetitem157);
        QTableWidgetItem *__qtablewidgetitem158 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(7, __qtablewidgetitem158);
        QTableWidgetItem *__qtablewidgetitem159 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(8, __qtablewidgetitem159);
        QTableWidgetItem *__qtablewidgetitem160 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(9, __qtablewidgetitem160);
        QTableWidgetItem *__qtablewidgetitem161 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(10, __qtablewidgetitem161);
        QTableWidgetItem *__qtablewidgetitem162 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(11, __qtablewidgetitem162);
        QTableWidgetItem *__qtablewidgetitem163 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(12, __qtablewidgetitem163);
        QTableWidgetItem *__qtablewidgetitem164 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(13, __qtablewidgetitem164);
        QTableWidgetItem *__qtablewidgetitem165 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(14, __qtablewidgetitem165);
        QTableWidgetItem *__qtablewidgetitem166 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(15, __qtablewidgetitem166);
        QTableWidgetItem *__qtablewidgetitem167 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(16, __qtablewidgetitem167);
        QTableWidgetItem *__qtablewidgetitem168 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(17, __qtablewidgetitem168);
        QTableWidgetItem *__qtablewidgetitem169 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(18, __qtablewidgetitem169);
        QTableWidgetItem *__qtablewidgetitem170 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(19, __qtablewidgetitem170);
        QTableWidgetItem *__qtablewidgetitem171 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(20, __qtablewidgetitem171);
        QTableWidgetItem *__qtablewidgetitem172 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(21, __qtablewidgetitem172);
        QTableWidgetItem *__qtablewidgetitem173 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(22, __qtablewidgetitem173);
        QTableWidgetItem *__qtablewidgetitem174 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(23, __qtablewidgetitem174);
        QTableWidgetItem *__qtablewidgetitem175 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(24, __qtablewidgetitem175);
        QTableWidgetItem *__qtablewidgetitem176 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(25, __qtablewidgetitem176);
        QTableWidgetItem *__qtablewidgetitem177 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(26, __qtablewidgetitem177);
        QTableWidgetItem *__qtablewidgetitem178 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(27, __qtablewidgetitem178);
        QTableWidgetItem *__qtablewidgetitem179 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(28, __qtablewidgetitem179);
        QTableWidgetItem *__qtablewidgetitem180 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(29, __qtablewidgetitem180);
        QTableWidgetItem *__qtablewidgetitem181 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(30, __qtablewidgetitem181);
        QTableWidgetItem *__qtablewidgetitem182 = new QTableWidgetItem();
        tableWidget_2->setVerticalHeaderItem(31, __qtablewidgetitem182);
        QTableWidgetItem *__qtablewidgetitem183 = new QTableWidgetItem();
        __qtablewidgetitem183->setFont(font);
        tableWidget_2->setItem(0, 0, __qtablewidgetitem183);
        QTableWidgetItem *__qtablewidgetitem184 = new QTableWidgetItem();
        tableWidget_2->setItem(0, 1, __qtablewidgetitem184);
        QTableWidgetItem *__qtablewidgetitem185 = new QTableWidgetItem();
        tableWidget_2->setItem(1, 0, __qtablewidgetitem185);
        QTableWidgetItem *__qtablewidgetitem186 = new QTableWidgetItem();
        tableWidget_2->setItem(1, 1, __qtablewidgetitem186);
        QTableWidgetItem *__qtablewidgetitem187 = new QTableWidgetItem();
        tableWidget_2->setItem(2, 0, __qtablewidgetitem187);
        QTableWidgetItem *__qtablewidgetitem188 = new QTableWidgetItem();
        tableWidget_2->setItem(2, 1, __qtablewidgetitem188);
        QTableWidgetItem *__qtablewidgetitem189 = new QTableWidgetItem();
        tableWidget_2->setItem(3, 0, __qtablewidgetitem189);
        QTableWidgetItem *__qtablewidgetitem190 = new QTableWidgetItem();
        tableWidget_2->setItem(3, 1, __qtablewidgetitem190);
        QTableWidgetItem *__qtablewidgetitem191 = new QTableWidgetItem();
        tableWidget_2->setItem(4, 0, __qtablewidgetitem191);
        QTableWidgetItem *__qtablewidgetitem192 = new QTableWidgetItem();
        tableWidget_2->setItem(4, 1, __qtablewidgetitem192);
        QTableWidgetItem *__qtablewidgetitem193 = new QTableWidgetItem();
        tableWidget_2->setItem(5, 0, __qtablewidgetitem193);
        QTableWidgetItem *__qtablewidgetitem194 = new QTableWidgetItem();
        tableWidget_2->setItem(5, 1, __qtablewidgetitem194);
        QTableWidgetItem *__qtablewidgetitem195 = new QTableWidgetItem();
        tableWidget_2->setItem(6, 0, __qtablewidgetitem195);
        QTableWidgetItem *__qtablewidgetitem196 = new QTableWidgetItem();
        tableWidget_2->setItem(6, 1, __qtablewidgetitem196);
        QTableWidgetItem *__qtablewidgetitem197 = new QTableWidgetItem();
        tableWidget_2->setItem(7, 0, __qtablewidgetitem197);
        QTableWidgetItem *__qtablewidgetitem198 = new QTableWidgetItem();
        tableWidget_2->setItem(7, 1, __qtablewidgetitem198);
        QTableWidgetItem *__qtablewidgetitem199 = new QTableWidgetItem();
        tableWidget_2->setItem(8, 0, __qtablewidgetitem199);
        QTableWidgetItem *__qtablewidgetitem200 = new QTableWidgetItem();
        tableWidget_2->setItem(8, 1, __qtablewidgetitem200);
        QTableWidgetItem *__qtablewidgetitem201 = new QTableWidgetItem();
        tableWidget_2->setItem(9, 0, __qtablewidgetitem201);
        QTableWidgetItem *__qtablewidgetitem202 = new QTableWidgetItem();
        tableWidget_2->setItem(9, 1, __qtablewidgetitem202);
        QTableWidgetItem *__qtablewidgetitem203 = new QTableWidgetItem();
        tableWidget_2->setItem(10, 0, __qtablewidgetitem203);
        QTableWidgetItem *__qtablewidgetitem204 = new QTableWidgetItem();
        tableWidget_2->setItem(10, 1, __qtablewidgetitem204);
        QTableWidgetItem *__qtablewidgetitem205 = new QTableWidgetItem();
        tableWidget_2->setItem(11, 0, __qtablewidgetitem205);
        QTableWidgetItem *__qtablewidgetitem206 = new QTableWidgetItem();
        tableWidget_2->setItem(11, 1, __qtablewidgetitem206);
        QTableWidgetItem *__qtablewidgetitem207 = new QTableWidgetItem();
        tableWidget_2->setItem(12, 0, __qtablewidgetitem207);
        QTableWidgetItem *__qtablewidgetitem208 = new QTableWidgetItem();
        tableWidget_2->setItem(12, 1, __qtablewidgetitem208);
        QTableWidgetItem *__qtablewidgetitem209 = new QTableWidgetItem();
        tableWidget_2->setItem(13, 0, __qtablewidgetitem209);
        QTableWidgetItem *__qtablewidgetitem210 = new QTableWidgetItem();
        tableWidget_2->setItem(13, 1, __qtablewidgetitem210);
        QTableWidgetItem *__qtablewidgetitem211 = new QTableWidgetItem();
        tableWidget_2->setItem(14, 0, __qtablewidgetitem211);
        QTableWidgetItem *__qtablewidgetitem212 = new QTableWidgetItem();
        tableWidget_2->setItem(14, 1, __qtablewidgetitem212);
        QTableWidgetItem *__qtablewidgetitem213 = new QTableWidgetItem();
        tableWidget_2->setItem(15, 0, __qtablewidgetitem213);
        QTableWidgetItem *__qtablewidgetitem214 = new QTableWidgetItem();
        tableWidget_2->setItem(15, 1, __qtablewidgetitem214);
        QTableWidgetItem *__qtablewidgetitem215 = new QTableWidgetItem();
        tableWidget_2->setItem(16, 0, __qtablewidgetitem215);
        QTableWidgetItem *__qtablewidgetitem216 = new QTableWidgetItem();
        tableWidget_2->setItem(16, 1, __qtablewidgetitem216);
        QTableWidgetItem *__qtablewidgetitem217 = new QTableWidgetItem();
        tableWidget_2->setItem(17, 0, __qtablewidgetitem217);
        QTableWidgetItem *__qtablewidgetitem218 = new QTableWidgetItem();
        tableWidget_2->setItem(17, 1, __qtablewidgetitem218);
        QTableWidgetItem *__qtablewidgetitem219 = new QTableWidgetItem();
        tableWidget_2->setItem(18, 0, __qtablewidgetitem219);
        QTableWidgetItem *__qtablewidgetitem220 = new QTableWidgetItem();
        tableWidget_2->setItem(18, 1, __qtablewidgetitem220);
        QTableWidgetItem *__qtablewidgetitem221 = new QTableWidgetItem();
        tableWidget_2->setItem(19, 0, __qtablewidgetitem221);
        QTableWidgetItem *__qtablewidgetitem222 = new QTableWidgetItem();
        tableWidget_2->setItem(19, 1, __qtablewidgetitem222);
        QTableWidgetItem *__qtablewidgetitem223 = new QTableWidgetItem();
        __qtablewidgetitem223->setFont(font);
        tableWidget_2->setItem(20, 0, __qtablewidgetitem223);
        QTableWidgetItem *__qtablewidgetitem224 = new QTableWidgetItem();
        tableWidget_2->setItem(20, 1, __qtablewidgetitem224);
        QTableWidgetItem *__qtablewidgetitem225 = new QTableWidgetItem();
        tableWidget_2->setItem(21, 0, __qtablewidgetitem225);
        QTableWidgetItem *__qtablewidgetitem226 = new QTableWidgetItem();
        tableWidget_2->setItem(21, 1, __qtablewidgetitem226);
        QTableWidgetItem *__qtablewidgetitem227 = new QTableWidgetItem();
        tableWidget_2->setItem(22, 0, __qtablewidgetitem227);
        QTableWidgetItem *__qtablewidgetitem228 = new QTableWidgetItem();
        tableWidget_2->setItem(22, 1, __qtablewidgetitem228);
        QTableWidgetItem *__qtablewidgetitem229 = new QTableWidgetItem();
        tableWidget_2->setItem(23, 0, __qtablewidgetitem229);
        QTableWidgetItem *__qtablewidgetitem230 = new QTableWidgetItem();
        tableWidget_2->setItem(23, 1, __qtablewidgetitem230);
        QTableWidgetItem *__qtablewidgetitem231 = new QTableWidgetItem();
        tableWidget_2->setItem(24, 0, __qtablewidgetitem231);
        QTableWidgetItem *__qtablewidgetitem232 = new QTableWidgetItem();
        tableWidget_2->setItem(24, 1, __qtablewidgetitem232);
        QTableWidgetItem *__qtablewidgetitem233 = new QTableWidgetItem();
        tableWidget_2->setItem(25, 0, __qtablewidgetitem233);
        QTableWidgetItem *__qtablewidgetitem234 = new QTableWidgetItem();
        tableWidget_2->setItem(25, 1, __qtablewidgetitem234);
        QTableWidgetItem *__qtablewidgetitem235 = new QTableWidgetItem();
        tableWidget_2->setItem(26, 0, __qtablewidgetitem235);
        QTableWidgetItem *__qtablewidgetitem236 = new QTableWidgetItem();
        tableWidget_2->setItem(26, 1, __qtablewidgetitem236);
        QTableWidgetItem *__qtablewidgetitem237 = new QTableWidgetItem();
        tableWidget_2->setItem(27, 0, __qtablewidgetitem237);
        QTableWidgetItem *__qtablewidgetitem238 = new QTableWidgetItem();
        tableWidget_2->setItem(27, 1, __qtablewidgetitem238);
        QTableWidgetItem *__qtablewidgetitem239 = new QTableWidgetItem();
        tableWidget_2->setItem(28, 0, __qtablewidgetitem239);
        QTableWidgetItem *__qtablewidgetitem240 = new QTableWidgetItem();
        tableWidget_2->setItem(28, 1, __qtablewidgetitem240);
        QTableWidgetItem *__qtablewidgetitem241 = new QTableWidgetItem();
        __qtablewidgetitem241->setFont(font);
        tableWidget_2->setItem(29, 0, __qtablewidgetitem241);
        QTableWidgetItem *__qtablewidgetitem242 = new QTableWidgetItem();
        tableWidget_2->setItem(29, 1, __qtablewidgetitem242);
        QTableWidgetItem *__qtablewidgetitem243 = new QTableWidgetItem();
        tableWidget_2->setItem(30, 0, __qtablewidgetitem243);
        QTableWidgetItem *__qtablewidgetitem244 = new QTableWidgetItem();
        tableWidget_2->setItem(30, 1, __qtablewidgetitem244);
        QTableWidgetItem *__qtablewidgetitem245 = new QTableWidgetItem();
        __qtablewidgetitem245->setFont(font);
        tableWidget_2->setItem(31, 0, __qtablewidgetitem245);
        QTableWidgetItem *__qtablewidgetitem246 = new QTableWidgetItem();
        tableWidget_2->setItem(31, 1, __qtablewidgetitem246);
        tableWidget_2->setObjectName(QString::fromUtf8("tableWidget_2"));
        tableWidget_2->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget_2->setShowGrid(true);
        tableWidget_2->setWordWrap(true);
        tableWidget_2->setCornerButtonEnabled(true);
        tableWidget_2->horizontalHeader()->setVisible(false);
        tableWidget_2->horizontalHeader()->setDefaultSectionSize(259);
        tableWidget_2->horizontalHeader()->setHighlightSections(true);
        tableWidget_2->verticalHeader()->setVisible(false);

        gridLayout_3->addWidget(tableWidget_2, 1, 0, 1, 1);

        tabWidget->addTab(tab_2, QString());
        tab_3 = new QWidget();
        tab_3->setObjectName(QString::fromUtf8("tab_3"));
        gridLayout_4 = new QGridLayout(tab_3);
        gridLayout_4->setSpacing(0);
        gridLayout_4->setContentsMargins(11, 11, 11, 11);
        gridLayout_4->setObjectName(QString::fromUtf8("gridLayout_4"));
        gridLayout_4->setContentsMargins(0, 0, 0, 0);
        widget_3 = new QWidget(tab_3);
        widget_3->setObjectName(QString::fromUtf8("widget_3"));
        widget_3->setMinimumSize(QSize(0, 50));
        widget_3->setStyleSheet(QString::fromUtf8("#widget_3\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        pushButton_3 = new QPushButton(widget_3);
        pushButton_3->setObjectName(QString::fromUtf8("pushButton_3"));
        pushButton_3->setGeometry(QRect(0, 10, 120, 30));
        pushButton_3->setLayoutDirection(Qt::RightToLeft);
        pushButton_3->setStyleSheet(QString::fromUtf8("QPushButton\n"
"{\n"
"	background-color: rgb(255,255, 255); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #e3e3e3; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"	text-align: left;\n"
"	padding: 10px; \n"
"	padding-left: 10px; \n"
"}\n"
"\n"
"QPushButton:hover\n"
"{\n"
"	background-color: rgb(216,216, 216); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #c5c5c5; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226"
                        "\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"}\n"
"\n"
"QPushButton:pressed \n"
"{\n"
"	background-color: rgb(199,199, 199); /* \350\256\276\347\275\256\350\203\214\346\231\257\351\242\234\350\211\262\344\270\272\347\272\242\350\211\262 */\n"
"	border: 1px solid #c5c5c5; /* \350\256\276\347\275\256\350\276\271\346\241\206\344\270\2721\345\203\217\347\264\240\345\256\275\347\232\204\351\273\221\350\211\262\345\256\236\347\272\277 */\n"
"	color: #333333; /* \350\256\276\347\275\256\346\226\207\345\255\227\351\242\234\350\211\262\344\270\272\347\231\275\350\211\262 */\n"
"}"));
        pushButton_3->setIcon(icon);
        pushButton_3->setIconSize(QSize(12, 12));
        pushButton_3->setAutoRepeat(false);
        pushButton_3->setAutoDefault(false);

        gridLayout_4->addWidget(widget_3, 0, 0, 1, 1);

        tableWidget_3 = new QTableWidget(tab_3);
        if (tableWidget_3->columnCount() < 4)
            tableWidget_3->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem247 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(0, __qtablewidgetitem247);
        QTableWidgetItem *__qtablewidgetitem248 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(1, __qtablewidgetitem248);
        QTableWidgetItem *__qtablewidgetitem249 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(2, __qtablewidgetitem249);
        QTableWidgetItem *__qtablewidgetitem250 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(3, __qtablewidgetitem250);
        if (tableWidget_3->rowCount() < 25)
            tableWidget_3->setRowCount(25);
        QTableWidgetItem *__qtablewidgetitem251 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(0, __qtablewidgetitem251);
        QTableWidgetItem *__qtablewidgetitem252 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(1, __qtablewidgetitem252);
        QTableWidgetItem *__qtablewidgetitem253 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(2, __qtablewidgetitem253);
        QTableWidgetItem *__qtablewidgetitem254 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(3, __qtablewidgetitem254);
        QTableWidgetItem *__qtablewidgetitem255 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(4, __qtablewidgetitem255);
        QTableWidgetItem *__qtablewidgetitem256 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(5, __qtablewidgetitem256);
        QTableWidgetItem *__qtablewidgetitem257 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(6, __qtablewidgetitem257);
        QTableWidgetItem *__qtablewidgetitem258 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(7, __qtablewidgetitem258);
        QTableWidgetItem *__qtablewidgetitem259 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(8, __qtablewidgetitem259);
        QTableWidgetItem *__qtablewidgetitem260 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(9, __qtablewidgetitem260);
        QTableWidgetItem *__qtablewidgetitem261 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(10, __qtablewidgetitem261);
        QTableWidgetItem *__qtablewidgetitem262 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(11, __qtablewidgetitem262);
        QTableWidgetItem *__qtablewidgetitem263 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(12, __qtablewidgetitem263);
        QTableWidgetItem *__qtablewidgetitem264 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(13, __qtablewidgetitem264);
        QTableWidgetItem *__qtablewidgetitem265 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(14, __qtablewidgetitem265);
        QTableWidgetItem *__qtablewidgetitem266 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(15, __qtablewidgetitem266);
        QTableWidgetItem *__qtablewidgetitem267 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(16, __qtablewidgetitem267);
        QTableWidgetItem *__qtablewidgetitem268 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(17, __qtablewidgetitem268);
        QTableWidgetItem *__qtablewidgetitem269 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(18, __qtablewidgetitem269);
        QTableWidgetItem *__qtablewidgetitem270 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(19, __qtablewidgetitem270);
        QTableWidgetItem *__qtablewidgetitem271 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(20, __qtablewidgetitem271);
        QTableWidgetItem *__qtablewidgetitem272 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(21, __qtablewidgetitem272);
        QTableWidgetItem *__qtablewidgetitem273 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(22, __qtablewidgetitem273);
        QTableWidgetItem *__qtablewidgetitem274 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(23, __qtablewidgetitem274);
        QTableWidgetItem *__qtablewidgetitem275 = new QTableWidgetItem();
        tableWidget_3->setVerticalHeaderItem(24, __qtablewidgetitem275);
        QTableWidgetItem *__qtablewidgetitem276 = new QTableWidgetItem();
        __qtablewidgetitem276->setFont(font);
        tableWidget_3->setItem(0, 0, __qtablewidgetitem276);
        QTableWidgetItem *__qtablewidgetitem277 = new QTableWidgetItem();
        tableWidget_3->setItem(0, 1, __qtablewidgetitem277);
        QTableWidgetItem *__qtablewidgetitem278 = new QTableWidgetItem();
        tableWidget_3->setItem(1, 0, __qtablewidgetitem278);
        QTableWidgetItem *__qtablewidgetitem279 = new QTableWidgetItem();
        tableWidget_3->setItem(1, 1, __qtablewidgetitem279);
        QTableWidgetItem *__qtablewidgetitem280 = new QTableWidgetItem();
        tableWidget_3->setItem(2, 0, __qtablewidgetitem280);
        QTableWidgetItem *__qtablewidgetitem281 = new QTableWidgetItem();
        tableWidget_3->setItem(2, 1, __qtablewidgetitem281);
        QTableWidgetItem *__qtablewidgetitem282 = new QTableWidgetItem();
        tableWidget_3->setItem(3, 0, __qtablewidgetitem282);
        QTableWidgetItem *__qtablewidgetitem283 = new QTableWidgetItem();
        tableWidget_3->setItem(3, 1, __qtablewidgetitem283);
        QTableWidgetItem *__qtablewidgetitem284 = new QTableWidgetItem();
        tableWidget_3->setItem(4, 0, __qtablewidgetitem284);
        QTableWidgetItem *__qtablewidgetitem285 = new QTableWidgetItem();
        tableWidget_3->setItem(4, 1, __qtablewidgetitem285);
        QTableWidgetItem *__qtablewidgetitem286 = new QTableWidgetItem();
        tableWidget_3->setItem(5, 0, __qtablewidgetitem286);
        QTableWidgetItem *__qtablewidgetitem287 = new QTableWidgetItem();
        tableWidget_3->setItem(5, 1, __qtablewidgetitem287);
        QTableWidgetItem *__qtablewidgetitem288 = new QTableWidgetItem();
        tableWidget_3->setItem(6, 0, __qtablewidgetitem288);
        QTableWidgetItem *__qtablewidgetitem289 = new QTableWidgetItem();
        tableWidget_3->setItem(6, 1, __qtablewidgetitem289);
        QTableWidgetItem *__qtablewidgetitem290 = new QTableWidgetItem();
        tableWidget_3->setItem(7, 0, __qtablewidgetitem290);
        QTableWidgetItem *__qtablewidgetitem291 = new QTableWidgetItem();
        tableWidget_3->setItem(7, 1, __qtablewidgetitem291);
        QTableWidgetItem *__qtablewidgetitem292 = new QTableWidgetItem();
        __qtablewidgetitem292->setFont(font);
        tableWidget_3->setItem(8, 0, __qtablewidgetitem292);
        QTableWidgetItem *__qtablewidgetitem293 = new QTableWidgetItem();
        tableWidget_3->setItem(8, 1, __qtablewidgetitem293);
        QTableWidgetItem *__qtablewidgetitem294 = new QTableWidgetItem();
        tableWidget_3->setItem(9, 0, __qtablewidgetitem294);
        QTableWidgetItem *__qtablewidgetitem295 = new QTableWidgetItem();
        tableWidget_3->setItem(9, 1, __qtablewidgetitem295);
        QTableWidgetItem *__qtablewidgetitem296 = new QTableWidgetItem();
        tableWidget_3->setItem(10, 0, __qtablewidgetitem296);
        QTableWidgetItem *__qtablewidgetitem297 = new QTableWidgetItem();
        tableWidget_3->setItem(10, 1, __qtablewidgetitem297);
        QTableWidgetItem *__qtablewidgetitem298 = new QTableWidgetItem();
        tableWidget_3->setItem(11, 0, __qtablewidgetitem298);
        QTableWidgetItem *__qtablewidgetitem299 = new QTableWidgetItem();
        tableWidget_3->setItem(11, 1, __qtablewidgetitem299);
        QTableWidgetItem *__qtablewidgetitem300 = new QTableWidgetItem();
        tableWidget_3->setItem(12, 0, __qtablewidgetitem300);
        QTableWidgetItem *__qtablewidgetitem301 = new QTableWidgetItem();
        tableWidget_3->setItem(12, 1, __qtablewidgetitem301);
        QTableWidgetItem *__qtablewidgetitem302 = new QTableWidgetItem();
        tableWidget_3->setItem(13, 0, __qtablewidgetitem302);
        QTableWidgetItem *__qtablewidgetitem303 = new QTableWidgetItem();
        tableWidget_3->setItem(13, 1, __qtablewidgetitem303);
        QTableWidgetItem *__qtablewidgetitem304 = new QTableWidgetItem();
        tableWidget_3->setItem(14, 0, __qtablewidgetitem304);
        QTableWidgetItem *__qtablewidgetitem305 = new QTableWidgetItem();
        tableWidget_3->setItem(14, 1, __qtablewidgetitem305);
        QTableWidgetItem *__qtablewidgetitem306 = new QTableWidgetItem();
        __qtablewidgetitem306->setFont(font);
        tableWidget_3->setItem(15, 0, __qtablewidgetitem306);
        QTableWidgetItem *__qtablewidgetitem307 = new QTableWidgetItem();
        tableWidget_3->setItem(15, 1, __qtablewidgetitem307);
        QTableWidgetItem *__qtablewidgetitem308 = new QTableWidgetItem();
        tableWidget_3->setItem(16, 0, __qtablewidgetitem308);
        QTableWidgetItem *__qtablewidgetitem309 = new QTableWidgetItem();
        tableWidget_3->setItem(16, 1, __qtablewidgetitem309);
        QTableWidgetItem *__qtablewidgetitem310 = new QTableWidgetItem();
        tableWidget_3->setItem(17, 0, __qtablewidgetitem310);
        QTableWidgetItem *__qtablewidgetitem311 = new QTableWidgetItem();
        tableWidget_3->setItem(17, 1, __qtablewidgetitem311);
        QTableWidgetItem *__qtablewidgetitem312 = new QTableWidgetItem();
        tableWidget_3->setItem(18, 0, __qtablewidgetitem312);
        QTableWidgetItem *__qtablewidgetitem313 = new QTableWidgetItem();
        tableWidget_3->setItem(18, 1, __qtablewidgetitem313);
        QTableWidgetItem *__qtablewidgetitem314 = new QTableWidgetItem();
        tableWidget_3->setItem(19, 0, __qtablewidgetitem314);
        QTableWidgetItem *__qtablewidgetitem315 = new QTableWidgetItem();
        tableWidget_3->setItem(19, 1, __qtablewidgetitem315);
        QTableWidgetItem *__qtablewidgetitem316 = new QTableWidgetItem();
        tableWidget_3->setItem(20, 0, __qtablewidgetitem316);
        QTableWidgetItem *__qtablewidgetitem317 = new QTableWidgetItem();
        tableWidget_3->setItem(20, 1, __qtablewidgetitem317);
        QTableWidgetItem *__qtablewidgetitem318 = new QTableWidgetItem();
        tableWidget_3->setItem(21, 0, __qtablewidgetitem318);
        QTableWidgetItem *__qtablewidgetitem319 = new QTableWidgetItem();
        tableWidget_3->setItem(21, 1, __qtablewidgetitem319);
        QTableWidgetItem *__qtablewidgetitem320 = new QTableWidgetItem();
        __qtablewidgetitem320->setFont(font);
        tableWidget_3->setItem(22, 0, __qtablewidgetitem320);
        QTableWidgetItem *__qtablewidgetitem321 = new QTableWidgetItem();
        tableWidget_3->setItem(22, 1, __qtablewidgetitem321);
        QTableWidgetItem *__qtablewidgetitem322 = new QTableWidgetItem();
        tableWidget_3->setItem(23, 0, __qtablewidgetitem322);
        QTableWidgetItem *__qtablewidgetitem323 = new QTableWidgetItem();
        tableWidget_3->setItem(23, 1, __qtablewidgetitem323);
        QTableWidgetItem *__qtablewidgetitem324 = new QTableWidgetItem();
        __qtablewidgetitem324->setFont(font);
        tableWidget_3->setItem(24, 0, __qtablewidgetitem324);
        QTableWidgetItem *__qtablewidgetitem325 = new QTableWidgetItem();
        tableWidget_3->setItem(24, 1, __qtablewidgetitem325);
        tableWidget_3->setObjectName(QString::fromUtf8("tableWidget_3"));
        tableWidget_3->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget_3->setShowGrid(true);
        tableWidget_3->setWordWrap(true);
        tableWidget_3->setCornerButtonEnabled(true);
        tableWidget_3->horizontalHeader()->setVisible(false);
        tableWidget_3->horizontalHeader()->setDefaultSectionSize(259);
        tableWidget_3->horizontalHeader()->setHighlightSections(true);
        tableWidget_3->verticalHeader()->setVisible(false);

        gridLayout_4->addWidget(tableWidget_3, 1, 0, 1, 1);

        tabWidget->addTab(tab_3, QString());

        gridLayout->addWidget(tabWidget, 0, 0, 1, 1);


        retranslateUi(ReportFormsClass);

        tabWidget->setCurrentIndex(2);
        pushButton_1->setDefault(false);
        pushButton_2->setDefault(false);
        pushButton_3->setDefault(false);


        QMetaObject::connectSlotsByName(ReportFormsClass);
    } // setupUi

    void retranslateUi(QWidget *ReportFormsClass)
    {
        ReportFormsClass->setWindowTitle(QCoreApplication::translate("ReportFormsClass", "ReportForms", nullptr));
        tabWidget->setProperty("TabWidgetType", QVariant(QCoreApplication::translate("ReportFormsClass", "CT4TabWidget", nullptr)));
        pushButton_1->setText(QCoreApplication::translate("ReportFormsClass", " PushButton", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget_1->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("ReportFormsClass", "\350\265\204\344\272\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_1->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("ReportFormsClass", "\350\241\214\346\225\260", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget_1->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("ReportFormsClass", "\346\234\237\346\234\253\344\275\231\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget_1->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("ReportFormsClass", "\345\271\264\345\210\235\344\275\231\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget_1->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("ReportFormsClass", "\350\264\237\345\200\272\345\222\214\344\275\277\346\234\211\350\200\205\346\235\203\347\233\212", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget_1->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("ReportFormsClass", "\350\241\214\346\225\260", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidget_1->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("ReportFormsClass", "\346\234\237\346\234\253\344\275\231\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableWidget_1->horizontalHeaderItem(7);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("ReportFormsClass", "\345\271\264\345\210\235\344\275\231\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tableWidget_1->verticalHeaderItem(0);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableWidget_1->verticalHeaderItem(1);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tableWidget_1->verticalHeaderItem(2);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tableWidget_1->verticalHeaderItem(3);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = tableWidget_1->verticalHeaderItem(4);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = tableWidget_1->verticalHeaderItem(5);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = tableWidget_1->verticalHeaderItem(6);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = tableWidget_1->verticalHeaderItem(7);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = tableWidget_1->verticalHeaderItem(8);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = tableWidget_1->verticalHeaderItem(9);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = tableWidget_1->verticalHeaderItem(10);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem19 = tableWidget_1->verticalHeaderItem(11);
        ___qtablewidgetitem19->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem20 = tableWidget_1->verticalHeaderItem(12);
        ___qtablewidgetitem20->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem21 = tableWidget_1->verticalHeaderItem(13);
        ___qtablewidgetitem21->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem22 = tableWidget_1->verticalHeaderItem(14);
        ___qtablewidgetitem22->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem23 = tableWidget_1->verticalHeaderItem(15);
        ___qtablewidgetitem23->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem24 = tableWidget_1->verticalHeaderItem(16);
        ___qtablewidgetitem24->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem25 = tableWidget_1->verticalHeaderItem(17);
        ___qtablewidgetitem25->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem26 = tableWidget_1->verticalHeaderItem(18);
        ___qtablewidgetitem26->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem27 = tableWidget_1->verticalHeaderItem(19);
        ___qtablewidgetitem27->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem28 = tableWidget_1->verticalHeaderItem(20);
        ___qtablewidgetitem28->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem29 = tableWidget_1->verticalHeaderItem(21);
        ___qtablewidgetitem29->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem30 = tableWidget_1->verticalHeaderItem(22);
        ___qtablewidgetitem30->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem31 = tableWidget_1->verticalHeaderItem(23);
        ___qtablewidgetitem31->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem32 = tableWidget_1->verticalHeaderItem(24);
        ___qtablewidgetitem32->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem33 = tableWidget_1->verticalHeaderItem(25);
        ___qtablewidgetitem33->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem34 = tableWidget_1->verticalHeaderItem(26);
        ___qtablewidgetitem34->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem35 = tableWidget_1->verticalHeaderItem(27);
        ___qtablewidgetitem35->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));

        const bool __sortingEnabled = tableWidget_1->isSortingEnabled();
        tableWidget_1->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem36 = tableWidget_1->item(0, 0);
        ___qtablewidgetitem36->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\346\265\201\345\212\250\350\265\204\344\272\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem37 = tableWidget_1->item(0, 1);
        ___qtablewidgetitem37->setText(QCoreApplication::translate("ReportFormsClass", "1", nullptr));
        QTableWidgetItem *___qtablewidgetitem38 = tableWidget_1->item(0, 4);
        ___qtablewidgetitem38->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\346\265\201\345\212\250\350\264\237\345\200\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem39 = tableWidget_1->item(0, 5);
        ___qtablewidgetitem39->setText(QCoreApplication::translate("ReportFormsClass", "29", nullptr));
        QTableWidgetItem *___qtablewidgetitem40 = tableWidget_1->item(1, 0);
        ___qtablewidgetitem40->setText(QCoreApplication::translate("ReportFormsClass", "   \350\264\247\345\270\201\350\265\204\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem41 = tableWidget_1->item(1, 1);
        ___qtablewidgetitem41->setText(QCoreApplication::translate("ReportFormsClass", "2", nullptr));
        QTableWidgetItem *___qtablewidgetitem42 = tableWidget_1->item(1, 4);
        ___qtablewidgetitem42->setText(QCoreApplication::translate("ReportFormsClass", "   \347\237\255\346\234\237\345\200\237\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem43 = tableWidget_1->item(1, 5);
        ___qtablewidgetitem43->setText(QCoreApplication::translate("ReportFormsClass", "30", nullptr));
        QTableWidgetItem *___qtablewidgetitem44 = tableWidget_1->item(2, 0);
        ___qtablewidgetitem44->setText(QCoreApplication::translate("ReportFormsClass", "   \347\237\255\346\234\237\346\212\225\350\265\204", nullptr));
        QTableWidgetItem *___qtablewidgetitem45 = tableWidget_1->item(2, 1);
        ___qtablewidgetitem45->setText(QCoreApplication::translate("ReportFormsClass", "3", nullptr));
        QTableWidgetItem *___qtablewidgetitem46 = tableWidget_1->item(2, 4);
        ___qtablewidgetitem46->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\344\273\230\347\245\250\346\215\256", nullptr));
        QTableWidgetItem *___qtablewidgetitem47 = tableWidget_1->item(2, 5);
        ___qtablewidgetitem47->setText(QCoreApplication::translate("ReportFormsClass", "31", nullptr));
        QTableWidgetItem *___qtablewidgetitem48 = tableWidget_1->item(3, 0);
        ___qtablewidgetitem48->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\346\224\266\347\245\250\346\215\256", nullptr));
        QTableWidgetItem *___qtablewidgetitem49 = tableWidget_1->item(3, 1);
        ___qtablewidgetitem49->setText(QCoreApplication::translate("ReportFormsClass", "4", nullptr));
        QTableWidgetItem *___qtablewidgetitem50 = tableWidget_1->item(3, 4);
        ___qtablewidgetitem50->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\344\273\230\350\264\246\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem51 = tableWidget_1->item(3, 5);
        ___qtablewidgetitem51->setText(QCoreApplication::translate("ReportFormsClass", "32", nullptr));
        QTableWidgetItem *___qtablewidgetitem52 = tableWidget_1->item(4, 0);
        ___qtablewidgetitem52->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\346\224\266\350\264\246\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem53 = tableWidget_1->item(4, 1);
        ___qtablewidgetitem53->setText(QCoreApplication::translate("ReportFormsClass", "5", nullptr));
        QTableWidgetItem *___qtablewidgetitem54 = tableWidget_1->item(4, 4);
        ___qtablewidgetitem54->setText(QCoreApplication::translate("ReportFormsClass", "   \351\242\204\346\224\266\350\264\246\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem55 = tableWidget_1->item(4, 5);
        ___qtablewidgetitem55->setText(QCoreApplication::translate("ReportFormsClass", "33", nullptr));
        QTableWidgetItem *___qtablewidgetitem56 = tableWidget_1->item(5, 0);
        ___qtablewidgetitem56->setText(QCoreApplication::translate("ReportFormsClass", "   \351\242\204\344\273\230\350\264\246\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem57 = tableWidget_1->item(5, 1);
        ___qtablewidgetitem57->setText(QCoreApplication::translate("ReportFormsClass", "6", nullptr));
        QTableWidgetItem *___qtablewidgetitem58 = tableWidget_1->item(5, 4);
        ___qtablewidgetitem58->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\344\273\230\350\201\214\345\267\245\350\226\252\351\205\254", nullptr));
        QTableWidgetItem *___qtablewidgetitem59 = tableWidget_1->item(5, 5);
        ___qtablewidgetitem59->setText(QCoreApplication::translate("ReportFormsClass", "34", nullptr));
        QTableWidgetItem *___qtablewidgetitem60 = tableWidget_1->item(6, 0);
        ___qtablewidgetitem60->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\346\224\266\350\202\241\345\210\251", nullptr));
        QTableWidgetItem *___qtablewidgetitem61 = tableWidget_1->item(6, 1);
        ___qtablewidgetitem61->setText(QCoreApplication::translate("ReportFormsClass", "7", nullptr));
        QTableWidgetItem *___qtablewidgetitem62 = tableWidget_1->item(6, 4);
        ___qtablewidgetitem62->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\344\272\244\347\250\216\350\264\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem63 = tableWidget_1->item(6, 5);
        ___qtablewidgetitem63->setText(QCoreApplication::translate("ReportFormsClass", "35", nullptr));
        QTableWidgetItem *___qtablewidgetitem64 = tableWidget_1->item(7, 0);
        ___qtablewidgetitem64->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\346\224\266\345\210\251\346\201\257", nullptr));
        QTableWidgetItem *___qtablewidgetitem65 = tableWidget_1->item(7, 1);
        ___qtablewidgetitem65->setText(QCoreApplication::translate("ReportFormsClass", "8", nullptr));
        QTableWidgetItem *___qtablewidgetitem66 = tableWidget_1->item(7, 4);
        ___qtablewidgetitem66->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\344\273\230\345\210\251\346\201\257", nullptr));
        QTableWidgetItem *___qtablewidgetitem67 = tableWidget_1->item(7, 5);
        ___qtablewidgetitem67->setText(QCoreApplication::translate("ReportFormsClass", "36", nullptr));
        QTableWidgetItem *___qtablewidgetitem68 = tableWidget_1->item(8, 0);
        ___qtablewidgetitem68->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\273\226\345\272\224\346\224\266\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem69 = tableWidget_1->item(8, 1);
        ___qtablewidgetitem69->setText(QCoreApplication::translate("ReportFormsClass", "9", nullptr));
        QTableWidgetItem *___qtablewidgetitem70 = tableWidget_1->item(8, 4);
        ___qtablewidgetitem70->setText(QCoreApplication::translate("ReportFormsClass", "   \345\272\224\344\273\230\345\210\251\346\266\246", nullptr));
        QTableWidgetItem *___qtablewidgetitem71 = tableWidget_1->item(8, 5);
        ___qtablewidgetitem71->setText(QCoreApplication::translate("ReportFormsClass", "37", nullptr));
        QTableWidgetItem *___qtablewidgetitem72 = tableWidget_1->item(9, 0);
        ___qtablewidgetitem72->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\345\255\230\350\264\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem73 = tableWidget_1->item(9, 1);
        ___qtablewidgetitem73->setText(QCoreApplication::translate("ReportFormsClass", "10", nullptr));
        QTableWidgetItem *___qtablewidgetitem74 = tableWidget_1->item(9, 4);
        ___qtablewidgetitem74->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\273\226\345\272\224\344\273\230\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem75 = tableWidget_1->item(9, 5);
        ___qtablewidgetitem75->setText(QCoreApplication::translate("ReportFormsClass", "38", nullptr));
        QTableWidgetItem *___qtablewidgetitem76 = tableWidget_1->item(10, 0);
        ___qtablewidgetitem76->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\273\226\346\265\201\345\212\250\350\265\204\344\272\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem77 = tableWidget_1->item(10, 1);
        ___qtablewidgetitem77->setText(QCoreApplication::translate("ReportFormsClass", "11", nullptr));
        QTableWidgetItem *___qtablewidgetitem78 = tableWidget_1->item(10, 4);
        ___qtablewidgetitem78->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\273\226\346\265\201\345\212\250\350\264\237\345\200\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem79 = tableWidget_1->item(10, 5);
        ___qtablewidgetitem79->setText(QCoreApplication::translate("ReportFormsClass", "39", nullptr));
        QTableWidgetItem *___qtablewidgetitem80 = tableWidget_1->item(11, 0);
        ___qtablewidgetitem80->setText(QCoreApplication::translate("ReportFormsClass", "   \346\265\201\345\212\250\350\265\204\344\272\247\345\220\210\350\256\241", nullptr));
        QTableWidgetItem *___qtablewidgetitem81 = tableWidget_1->item(11, 1);
        ___qtablewidgetitem81->setText(QCoreApplication::translate("ReportFormsClass", "12", nullptr));
        QTableWidgetItem *___qtablewidgetitem82 = tableWidget_1->item(11, 4);
        ___qtablewidgetitem82->setText(QCoreApplication::translate("ReportFormsClass", "\346\265\201\345\212\250\350\264\237\345\200\272\345\220\210\350\256\241", nullptr));
        QTableWidgetItem *___qtablewidgetitem83 = tableWidget_1->item(11, 5);
        ___qtablewidgetitem83->setText(QCoreApplication::translate("ReportFormsClass", "40", nullptr));
        QTableWidgetItem *___qtablewidgetitem84 = tableWidget_1->item(12, 0);
        ___qtablewidgetitem84->setText(QCoreApplication::translate("ReportFormsClass", "\351\235\236\346\265\201\345\212\250\350\265\204\344\272\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem85 = tableWidget_1->item(12, 1);
        ___qtablewidgetitem85->setText(QCoreApplication::translate("ReportFormsClass", "13", nullptr));
        QTableWidgetItem *___qtablewidgetitem86 = tableWidget_1->item(12, 4);
        ___qtablewidgetitem86->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\351\235\236\346\265\201\345\212\250\350\264\237\345\200\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem87 = tableWidget_1->item(12, 5);
        ___qtablewidgetitem87->setText(QCoreApplication::translate("ReportFormsClass", "41", nullptr));
        QTableWidgetItem *___qtablewidgetitem88 = tableWidget_1->item(13, 0);
        ___qtablewidgetitem88->setText(QCoreApplication::translate("ReportFormsClass", "   \351\225\277\346\234\237\345\200\272\345\210\270\346\212\225\350\265\204", nullptr));
        QTableWidgetItem *___qtablewidgetitem89 = tableWidget_1->item(13, 1);
        ___qtablewidgetitem89->setText(QCoreApplication::translate("ReportFormsClass", "14", nullptr));
        QTableWidgetItem *___qtablewidgetitem90 = tableWidget_1->item(13, 4);
        ___qtablewidgetitem90->setText(QCoreApplication::translate("ReportFormsClass", "   \351\225\277\346\234\237\345\200\237\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem91 = tableWidget_1->item(13, 5);
        ___qtablewidgetitem91->setText(QCoreApplication::translate("ReportFormsClass", "42", nullptr));
        QTableWidgetItem *___qtablewidgetitem92 = tableWidget_1->item(14, 0);
        ___qtablewidgetitem92->setText(QCoreApplication::translate("ReportFormsClass", "   \351\225\277\346\234\237\350\202\241\346\235\203\346\212\225\350\265\204", nullptr));
        QTableWidgetItem *___qtablewidgetitem93 = tableWidget_1->item(14, 1);
        ___qtablewidgetitem93->setText(QCoreApplication::translate("ReportFormsClass", "15", nullptr));
        QTableWidgetItem *___qtablewidgetitem94 = tableWidget_1->item(14, 4);
        ___qtablewidgetitem94->setText(QCoreApplication::translate("ReportFormsClass", "   \351\225\277\346\234\237\345\272\224\344\273\230\346\254\276", nullptr));
        QTableWidgetItem *___qtablewidgetitem95 = tableWidget_1->item(14, 5);
        ___qtablewidgetitem95->setText(QCoreApplication::translate("ReportFormsClass", "43", nullptr));
        QTableWidgetItem *___qtablewidgetitem96 = tableWidget_1->item(15, 0);
        ___qtablewidgetitem96->setText(QCoreApplication::translate("ReportFormsClass", "   \345\233\272\345\256\232\350\265\204\344\272\247\345\216\237\344\273\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem97 = tableWidget_1->item(15, 1);
        ___qtablewidgetitem97->setText(QCoreApplication::translate("ReportFormsClass", "16", nullptr));
        QTableWidgetItem *___qtablewidgetitem98 = tableWidget_1->item(15, 4);
        ___qtablewidgetitem98->setText(QCoreApplication::translate("ReportFormsClass", "   \351\200\222\345\273\266\346\224\266\347\233\212", nullptr));
        QTableWidgetItem *___qtablewidgetitem99 = tableWidget_1->item(15, 5);
        ___qtablewidgetitem99->setText(QCoreApplication::translate("ReportFormsClass", "44", nullptr));
        QTableWidgetItem *___qtablewidgetitem100 = tableWidget_1->item(16, 0);
        ___qtablewidgetitem100->setText(QCoreApplication::translate("ReportFormsClass", "   \345\207\217\357\274\232\347\264\257\350\256\241\346\212\230\346\227\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem101 = tableWidget_1->item(16, 1);
        ___qtablewidgetitem101->setText(QCoreApplication::translate("ReportFormsClass", "17", nullptr));
        QTableWidgetItem *___qtablewidgetitem102 = tableWidget_1->item(16, 4);
        ___qtablewidgetitem102->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\273\226\351\235\236\346\265\201\345\212\250\350\264\237\345\200\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem103 = tableWidget_1->item(16, 5);
        ___qtablewidgetitem103->setText(QCoreApplication::translate("ReportFormsClass", "45", nullptr));
        QTableWidgetItem *___qtablewidgetitem104 = tableWidget_1->item(17, 0);
        ___qtablewidgetitem104->setText(QCoreApplication::translate("ReportFormsClass", "   \345\233\272\345\256\232\350\265\204\344\272\247\350\264\246\351\235\242\344\273\267\345\200\274", nullptr));
        QTableWidgetItem *___qtablewidgetitem105 = tableWidget_1->item(17, 1);
        ___qtablewidgetitem105->setText(QCoreApplication::translate("ReportFormsClass", "18", nullptr));
        QTableWidgetItem *___qtablewidgetitem106 = tableWidget_1->item(17, 4);
        ___qtablewidgetitem106->setText(QCoreApplication::translate("ReportFormsClass", "\351\235\236\346\265\201\345\212\250\350\264\237\345\200\272\345\220\210\350\256\241", nullptr));
        QTableWidgetItem *___qtablewidgetitem107 = tableWidget_1->item(17, 5);
        ___qtablewidgetitem107->setText(QCoreApplication::translate("ReportFormsClass", "46", nullptr));
        QTableWidgetItem *___qtablewidgetitem108 = tableWidget_1->item(18, 0);
        ___qtablewidgetitem108->setText(QCoreApplication::translate("ReportFormsClass", "   \345\234\250\345\273\272\345\267\245\347\250\213", nullptr));
        QTableWidgetItem *___qtablewidgetitem109 = tableWidget_1->item(18, 1);
        ___qtablewidgetitem109->setText(QCoreApplication::translate("ReportFormsClass", "19", nullptr));
        QTableWidgetItem *___qtablewidgetitem110 = tableWidget_1->item(18, 4);
        ___qtablewidgetitem110->setText(QCoreApplication::translate("ReportFormsClass", "\350\264\237\345\200\272\345\220\210\350\256\241", nullptr));
        QTableWidgetItem *___qtablewidgetitem111 = tableWidget_1->item(18, 5);
        ___qtablewidgetitem111->setText(QCoreApplication::translate("ReportFormsClass", "47", nullptr));
        QTableWidgetItem *___qtablewidgetitem112 = tableWidget_1->item(19, 0);
        ___qtablewidgetitem112->setText(QCoreApplication::translate("ReportFormsClass", "   \345\267\245\347\250\213\347\211\251\350\265\204", nullptr));
        QTableWidgetItem *___qtablewidgetitem113 = tableWidget_1->item(19, 1);
        ___qtablewidgetitem113->setText(QCoreApplication::translate("ReportFormsClass", "20", nullptr));
        QTableWidgetItem *___qtablewidgetitem114 = tableWidget_1->item(19, 5);
        ___qtablewidgetitem114->setText(QCoreApplication::translate("ReportFormsClass", "48", nullptr));
        QTableWidgetItem *___qtablewidgetitem115 = tableWidget_1->item(20, 0);
        ___qtablewidgetitem115->setText(QCoreApplication::translate("ReportFormsClass", "   \345\233\272\345\256\232\350\265\204\344\272\247\346\270\205\347\220\206", nullptr));
        QTableWidgetItem *___qtablewidgetitem116 = tableWidget_1->item(20, 1);
        ___qtablewidgetitem116->setText(QCoreApplication::translate("ReportFormsClass", "21", nullptr));
        QTableWidgetItem *___qtablewidgetitem117 = tableWidget_1->item(20, 5);
        ___qtablewidgetitem117->setText(QCoreApplication::translate("ReportFormsClass", "49", nullptr));
        QTableWidgetItem *___qtablewidgetitem118 = tableWidget_1->item(21, 0);
        ___qtablewidgetitem118->setText(QCoreApplication::translate("ReportFormsClass", "   \347\224\237\344\272\247\346\200\247\347\224\237\347\211\251\350\265\204\344\272\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem119 = tableWidget_1->item(21, 1);
        ___qtablewidgetitem119->setText(QCoreApplication::translate("ReportFormsClass", "22", nullptr));
        QTableWidgetItem *___qtablewidgetitem120 = tableWidget_1->item(21, 4);
        ___qtablewidgetitem120->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\346\211\200\346\234\211\350\200\205\346\235\203\347\233\212\357\274\210\346\210\226\350\202\241\344\270\234\346\235\203\347\233\212\357\274\211", nullptr));
        QTableWidgetItem *___qtablewidgetitem121 = tableWidget_1->item(21, 5);
        ___qtablewidgetitem121->setText(QCoreApplication::translate("ReportFormsClass", "50", nullptr));
        QTableWidgetItem *___qtablewidgetitem122 = tableWidget_1->item(22, 0);
        ___qtablewidgetitem122->setText(QCoreApplication::translate("ReportFormsClass", "   \346\227\240\345\275\242\350\265\204\344\272\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem123 = tableWidget_1->item(22, 1);
        ___qtablewidgetitem123->setText(QCoreApplication::translate("ReportFormsClass", "23", nullptr));
        QTableWidgetItem *___qtablewidgetitem124 = tableWidget_1->item(22, 4);
        ___qtablewidgetitem124->setText(QCoreApplication::translate("ReportFormsClass", "   \345\256\236\346\224\266\350\265\204\346\234\254\357\274\210\346\210\226\350\202\241\346\234\254\357\274\211", nullptr));
        QTableWidgetItem *___qtablewidgetitem125 = tableWidget_1->item(22, 5);
        ___qtablewidgetitem125->setText(QCoreApplication::translate("ReportFormsClass", "51", nullptr));
        QTableWidgetItem *___qtablewidgetitem126 = tableWidget_1->item(23, 0);
        ___qtablewidgetitem126->setText(QCoreApplication::translate("ReportFormsClass", "   \345\274\200\345\217\221\346\224\257\345\207\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem127 = tableWidget_1->item(23, 1);
        ___qtablewidgetitem127->setText(QCoreApplication::translate("ReportFormsClass", "24", nullptr));
        QTableWidgetItem *___qtablewidgetitem128 = tableWidget_1->item(23, 4);
        ___qtablewidgetitem128->setText(QCoreApplication::translate("ReportFormsClass", "   \350\265\204\346\234\254\345\205\254\347\247\257", nullptr));
        QTableWidgetItem *___qtablewidgetitem129 = tableWidget_1->item(23, 5);
        ___qtablewidgetitem129->setText(QCoreApplication::translate("ReportFormsClass", "52", nullptr));
        QTableWidgetItem *___qtablewidgetitem130 = tableWidget_1->item(24, 0);
        ___qtablewidgetitem130->setText(QCoreApplication::translate("ReportFormsClass", "   \351\225\277\346\234\237\345\276\205\346\221\212\350\264\271\347\224\250", nullptr));
        QTableWidgetItem *___qtablewidgetitem131 = tableWidget_1->item(24, 1);
        ___qtablewidgetitem131->setText(QCoreApplication::translate("ReportFormsClass", "25", nullptr));
        QTableWidgetItem *___qtablewidgetitem132 = tableWidget_1->item(24, 4);
        ___qtablewidgetitem132->setText(QCoreApplication::translate("ReportFormsClass", "   \347\233\210\344\275\231\345\205\254\347\247\257", nullptr));
        QTableWidgetItem *___qtablewidgetitem133 = tableWidget_1->item(24, 5);
        ___qtablewidgetitem133->setText(QCoreApplication::translate("ReportFormsClass", "53", nullptr));
        QTableWidgetItem *___qtablewidgetitem134 = tableWidget_1->item(25, 0);
        ___qtablewidgetitem134->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\273\226\351\235\236\346\265\201\345\212\250\350\265\204\344\272\247", nullptr));
        QTableWidgetItem *___qtablewidgetitem135 = tableWidget_1->item(25, 1);
        ___qtablewidgetitem135->setText(QCoreApplication::translate("ReportFormsClass", "26", nullptr));
        QTableWidgetItem *___qtablewidgetitem136 = tableWidget_1->item(25, 4);
        ___qtablewidgetitem136->setText(QCoreApplication::translate("ReportFormsClass", "   \346\234\252\345\210\206\351\205\215\345\210\251\346\266\246", nullptr));
        QTableWidgetItem *___qtablewidgetitem137 = tableWidget_1->item(25, 5);
        ___qtablewidgetitem137->setText(QCoreApplication::translate("ReportFormsClass", "54", nullptr));
        QTableWidgetItem *___qtablewidgetitem138 = tableWidget_1->item(26, 0);
        ___qtablewidgetitem138->setText(QCoreApplication::translate("ReportFormsClass", "   \351\235\236\346\265\201\345\212\250\350\265\204\344\272\247\345\220\210\350\256\241", nullptr));
        QTableWidgetItem *___qtablewidgetitem139 = tableWidget_1->item(26, 1);
        ___qtablewidgetitem139->setText(QCoreApplication::translate("ReportFormsClass", "27", nullptr));
        QTableWidgetItem *___qtablewidgetitem140 = tableWidget_1->item(26, 4);
        ___qtablewidgetitem140->setText(QCoreApplication::translate("ReportFormsClass", "\346\211\200\346\234\211\350\200\205\346\235\203\347\233\212\357\274\210\346\210\226\350\202\241\344\270\234\346\235\203\347\233\212\357\274\211\345\220\210\350\256\241", nullptr));
        QTableWidgetItem *___qtablewidgetitem141 = tableWidget_1->item(26, 5);
        ___qtablewidgetitem141->setText(QCoreApplication::translate("ReportFormsClass", "55", nullptr));
        QTableWidgetItem *___qtablewidgetitem142 = tableWidget_1->item(27, 0);
        ___qtablewidgetitem142->setText(QCoreApplication::translate("ReportFormsClass", "\350\265\204\344\272\247\345\220\210\350\256\241", nullptr));
        QTableWidgetItem *___qtablewidgetitem143 = tableWidget_1->item(27, 1);
        ___qtablewidgetitem143->setText(QCoreApplication::translate("ReportFormsClass", "28", nullptr));
        QTableWidgetItem *___qtablewidgetitem144 = tableWidget_1->item(27, 4);
        ___qtablewidgetitem144->setText(QCoreApplication::translate("ReportFormsClass", "\350\264\237\345\200\272\345\222\214\346\211\200\346\234\211\350\200\205\346\235\203\347\233\212\357\274\210\346\210\226\350\202\241\344\270\234\346\235\203\347\233\212\357\274\211", nullptr));
        QTableWidgetItem *___qtablewidgetitem145 = tableWidget_1->item(27, 5);
        ___qtablewidgetitem145->setText(QCoreApplication::translate("ReportFormsClass", "56", nullptr));
        tableWidget_1->setSortingEnabled(__sortingEnabled);

        tabWidget->setTabText(tabWidget->indexOf(tab_1), QCoreApplication::translate("ReportFormsClass", "\350\265\204\344\272\247\350\264\237\345\200\272\350\241\250", nullptr));
        pushButton_2->setText(QCoreApplication::translate("ReportFormsClass", " PushButton", nullptr));
        QTableWidgetItem *___qtablewidgetitem146 = tableWidget_2->horizontalHeaderItem(0);
        ___qtablewidgetitem146->setText(QCoreApplication::translate("ReportFormsClass", "\351\241\271\347\233\256", nullptr));
        QTableWidgetItem *___qtablewidgetitem147 = tableWidget_2->horizontalHeaderItem(1);
        ___qtablewidgetitem147->setText(QCoreApplication::translate("ReportFormsClass", "\350\241\214\346\225\260", nullptr));
        QTableWidgetItem *___qtablewidgetitem148 = tableWidget_2->horizontalHeaderItem(2);
        ___qtablewidgetitem148->setText(QCoreApplication::translate("ReportFormsClass", "\346\234\254\345\271\264\347\264\257\350\256\241\351\207\221\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem149 = tableWidget_2->horizontalHeaderItem(3);
        ___qtablewidgetitem149->setText(QCoreApplication::translate("ReportFormsClass", "\346\234\254\346\234\237\351\207\221\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem150 = tableWidget_2->verticalHeaderItem(0);
        ___qtablewidgetitem150->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem151 = tableWidget_2->verticalHeaderItem(1);
        ___qtablewidgetitem151->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem152 = tableWidget_2->verticalHeaderItem(2);
        ___qtablewidgetitem152->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem153 = tableWidget_2->verticalHeaderItem(3);
        ___qtablewidgetitem153->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem154 = tableWidget_2->verticalHeaderItem(4);
        ___qtablewidgetitem154->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem155 = tableWidget_2->verticalHeaderItem(5);
        ___qtablewidgetitem155->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem156 = tableWidget_2->verticalHeaderItem(6);
        ___qtablewidgetitem156->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem157 = tableWidget_2->verticalHeaderItem(7);
        ___qtablewidgetitem157->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem158 = tableWidget_2->verticalHeaderItem(8);
        ___qtablewidgetitem158->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem159 = tableWidget_2->verticalHeaderItem(9);
        ___qtablewidgetitem159->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem160 = tableWidget_2->verticalHeaderItem(10);
        ___qtablewidgetitem160->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem161 = tableWidget_2->verticalHeaderItem(11);
        ___qtablewidgetitem161->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem162 = tableWidget_2->verticalHeaderItem(12);
        ___qtablewidgetitem162->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem163 = tableWidget_2->verticalHeaderItem(13);
        ___qtablewidgetitem163->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem164 = tableWidget_2->verticalHeaderItem(14);
        ___qtablewidgetitem164->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem165 = tableWidget_2->verticalHeaderItem(15);
        ___qtablewidgetitem165->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem166 = tableWidget_2->verticalHeaderItem(16);
        ___qtablewidgetitem166->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem167 = tableWidget_2->verticalHeaderItem(17);
        ___qtablewidgetitem167->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem168 = tableWidget_2->verticalHeaderItem(18);
        ___qtablewidgetitem168->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem169 = tableWidget_2->verticalHeaderItem(19);
        ___qtablewidgetitem169->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem170 = tableWidget_2->verticalHeaderItem(20);
        ___qtablewidgetitem170->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem171 = tableWidget_2->verticalHeaderItem(21);
        ___qtablewidgetitem171->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem172 = tableWidget_2->verticalHeaderItem(22);
        ___qtablewidgetitem172->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem173 = tableWidget_2->verticalHeaderItem(23);
        ___qtablewidgetitem173->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem174 = tableWidget_2->verticalHeaderItem(24);
        ___qtablewidgetitem174->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem175 = tableWidget_2->verticalHeaderItem(25);
        ___qtablewidgetitem175->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem176 = tableWidget_2->verticalHeaderItem(26);
        ___qtablewidgetitem176->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem177 = tableWidget_2->verticalHeaderItem(27);
        ___qtablewidgetitem177->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem178 = tableWidget_2->verticalHeaderItem(28);
        ___qtablewidgetitem178->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem179 = tableWidget_2->verticalHeaderItem(29);
        ___qtablewidgetitem179->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem180 = tableWidget_2->verticalHeaderItem(30);
        ___qtablewidgetitem180->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem181 = tableWidget_2->verticalHeaderItem(31);
        ___qtablewidgetitem181->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));

        const bool __sortingEnabled1 = tableWidget_2->isSortingEnabled();
        tableWidget_2->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem182 = tableWidget_2->item(0, 0);
        ___qtablewidgetitem182->setText(QCoreApplication::translate("ReportFormsClass", "\344\270\200 \350\220\245\344\270\232\346\224\266\345\205\245", nullptr));
        QTableWidgetItem *___qtablewidgetitem183 = tableWidget_2->item(0, 1);
        ___qtablewidgetitem183->setText(QCoreApplication::translate("ReportFormsClass", "1", nullptr));
        QTableWidgetItem *___qtablewidgetitem184 = tableWidget_2->item(1, 0);
        ___qtablewidgetitem184->setText(QCoreApplication::translate("ReportFormsClass", "   \345\207\217\357\274\232\350\220\245\344\270\232\346\210\220\346\234\254", nullptr));
        QTableWidgetItem *___qtablewidgetitem185 = tableWidget_2->item(1, 1);
        ___qtablewidgetitem185->setText(QCoreApplication::translate("ReportFormsClass", "2", nullptr));
        QTableWidgetItem *___qtablewidgetitem186 = tableWidget_2->item(2, 0);
        ___qtablewidgetitem186->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\347\250\216\351\207\221\345\217\212\351\231\204\345\212\240", nullptr));
        QTableWidgetItem *___qtablewidgetitem187 = tableWidget_2->item(2, 1);
        ___qtablewidgetitem187->setText(QCoreApplication::translate("ReportFormsClass", "3", nullptr));
        QTableWidgetItem *___qtablewidgetitem188 = tableWidget_2->item(3, 0);
        ___qtablewidgetitem188->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\270\255\357\274\232\346\266\210\350\264\271\347\250\216", nullptr));
        QTableWidgetItem *___qtablewidgetitem189 = tableWidget_2->item(3, 1);
        ___qtablewidgetitem189->setText(QCoreApplication::translate("ReportFormsClass", "4", nullptr));
        QTableWidgetItem *___qtablewidgetitem190 = tableWidget_2->item(4, 0);
        ___qtablewidgetitem190->setText(QCoreApplication::translate("ReportFormsClass", "   \350\220\245\344\270\232\347\250\216", nullptr));
        QTableWidgetItem *___qtablewidgetitem191 = tableWidget_2->item(4, 1);
        ___qtablewidgetitem191->setText(QCoreApplication::translate("ReportFormsClass", "5", nullptr));
        QTableWidgetItem *___qtablewidgetitem192 = tableWidget_2->item(5, 0);
        ___qtablewidgetitem192->setText(QCoreApplication::translate("ReportFormsClass", "   \345\237\216\345\270\202\347\273\264\346\212\244\345\273\272\350\256\276\347\250\216", nullptr));
        QTableWidgetItem *___qtablewidgetitem193 = tableWidget_2->item(5, 1);
        ___qtablewidgetitem193->setText(QCoreApplication::translate("ReportFormsClass", "6", nullptr));
        QTableWidgetItem *___qtablewidgetitem194 = tableWidget_2->item(6, 0);
        ___qtablewidgetitem194->setText(QCoreApplication::translate("ReportFormsClass", "   \350\265\204\346\272\220\347\250\216", nullptr));
        QTableWidgetItem *___qtablewidgetitem195 = tableWidget_2->item(6, 1);
        ___qtablewidgetitem195->setText(QCoreApplication::translate("ReportFormsClass", "7", nullptr));
        QTableWidgetItem *___qtablewidgetitem196 = tableWidget_2->item(7, 0);
        ___qtablewidgetitem196->setText(QCoreApplication::translate("ReportFormsClass", "   \345\234\237\345\234\260\345\242\236\345\200\274\347\250\216", nullptr));
        QTableWidgetItem *___qtablewidgetitem197 = tableWidget_2->item(7, 1);
        ___qtablewidgetitem197->setText(QCoreApplication::translate("ReportFormsClass", "8", nullptr));
        QTableWidgetItem *___qtablewidgetitem198 = tableWidget_2->item(8, 0);
        ___qtablewidgetitem198->setText(QCoreApplication::translate("ReportFormsClass", "   \345\237\216\351\225\207\345\234\237\345\234\260\344\275\277\347\224\250\347\250\216\343\200\201\346\210\277\344\272\247\347\250\216\343\200\201\350\275\246\350\210\271\347\250\216\343\200\201\345\215\260\350\212\261\347\250\216", nullptr));
        QTableWidgetItem *___qtablewidgetitem199 = tableWidget_2->item(8, 1);
        ___qtablewidgetitem199->setText(QCoreApplication::translate("ReportFormsClass", "9", nullptr));
        QTableWidgetItem *___qtablewidgetitem200 = tableWidget_2->item(9, 0);
        ___qtablewidgetitem200->setText(QCoreApplication::translate("ReportFormsClass", "   \346\225\231\350\202\262\350\264\271\351\231\204\345\212\240\343\200\201\347\237\277\344\272\247\350\265\204\346\272\220\350\241\245\345\201\277\350\264\271\343\200\201\346\216\222\346\261\241\350\264\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem201 = tableWidget_2->item(9, 1);
        ___qtablewidgetitem201->setText(QCoreApplication::translate("ReportFormsClass", "10", nullptr));
        QTableWidgetItem *___qtablewidgetitem202 = tableWidget_2->item(10, 0);
        ___qtablewidgetitem202->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\351\224\200\345\224\256\350\264\271\347\224\250", nullptr));
        QTableWidgetItem *___qtablewidgetitem203 = tableWidget_2->item(10, 1);
        ___qtablewidgetitem203->setText(QCoreApplication::translate("ReportFormsClass", "11", nullptr));
        QTableWidgetItem *___qtablewidgetitem204 = tableWidget_2->item(11, 0);
        ___qtablewidgetitem204->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\270\255\357\274\232\345\225\206\345\223\201\347\273\264\344\277\256\350\264\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem205 = tableWidget_2->item(11, 1);
        ___qtablewidgetitem205->setText(QCoreApplication::translate("ReportFormsClass", "12", nullptr));
        QTableWidgetItem *___qtablewidgetitem206 = tableWidget_2->item(12, 0);
        ___qtablewidgetitem206->setText(QCoreApplication::translate("ReportFormsClass", "   \345\271\277\345\221\212\350\264\271\345\222\214\344\270\232\345\212\241\345\256\243\344\274\240\350\264\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem207 = tableWidget_2->item(12, 1);
        ___qtablewidgetitem207->setText(QCoreApplication::translate("ReportFormsClass", "13", nullptr));
        QTableWidgetItem *___qtablewidgetitem208 = tableWidget_2->item(13, 0);
        ___qtablewidgetitem208->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\347\256\241\347\220\206\350\264\271\347\224\250", nullptr));
        QTableWidgetItem *___qtablewidgetitem209 = tableWidget_2->item(13, 1);
        ___qtablewidgetitem209->setText(QCoreApplication::translate("ReportFormsClass", "14", nullptr));
        QTableWidgetItem *___qtablewidgetitem210 = tableWidget_2->item(14, 0);
        ___qtablewidgetitem210->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\270\255\357\274\232\345\274\200\345\212\236\350\264\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem211 = tableWidget_2->item(14, 1);
        ___qtablewidgetitem211->setText(QCoreApplication::translate("ReportFormsClass", "15", nullptr));
        QTableWidgetItem *___qtablewidgetitem212 = tableWidget_2->item(15, 0);
        ___qtablewidgetitem212->setText(QCoreApplication::translate("ReportFormsClass", "   \344\270\232\345\212\241\346\213\233\345\276\205\350\264\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem213 = tableWidget_2->item(15, 1);
        ___qtablewidgetitem213->setText(QCoreApplication::translate("ReportFormsClass", "16", nullptr));
        QTableWidgetItem *___qtablewidgetitem214 = tableWidget_2->item(16, 0);
        ___qtablewidgetitem214->setText(QCoreApplication::translate("ReportFormsClass", "   \347\240\224\347\251\266\350\264\271\347\224\250", nullptr));
        QTableWidgetItem *___qtablewidgetitem215 = tableWidget_2->item(16, 1);
        ___qtablewidgetitem215->setText(QCoreApplication::translate("ReportFormsClass", "17", nullptr));
        QTableWidgetItem *___qtablewidgetitem216 = tableWidget_2->item(17, 0);
        ___qtablewidgetitem216->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\350\264\242\345\212\241\350\264\271\347\224\250", nullptr));
        QTableWidgetItem *___qtablewidgetitem217 = tableWidget_2->item(17, 1);
        ___qtablewidgetitem217->setText(QCoreApplication::translate("ReportFormsClass", "18", nullptr));
        QTableWidgetItem *___qtablewidgetitem218 = tableWidget_2->item(18, 0);
        ___qtablewidgetitem218->setText(QCoreApplication::translate("ReportFormsClass", "   \345\212\240\357\274\232\346\212\225\350\265\204\346\224\266\347\233\212\357\274\210\344\272\217\346\215\237\344\273\245\342\200\234-\342\200\235\345\217\267\345\241\253\345\210\227\357\274\211", nullptr));
        QTableWidgetItem *___qtablewidgetitem219 = tableWidget_2->item(18, 1);
        ___qtablewidgetitem219->setText(QCoreApplication::translate("ReportFormsClass", "19", nullptr));
        QTableWidgetItem *___qtablewidgetitem220 = tableWidget_2->item(19, 0);
        ___qtablewidgetitem220->setText(QCoreApplication::translate("ReportFormsClass", "   \345\212\240\357\274\232\346\212\225\350\265\204\346\224\266\347\233\212\357\274\210\344\272\217\346\215\237\344\273\245\342\200\234-\342\200\235\345\217\267\345\241\253\345\210\227\357\274\211", nullptr));
        QTableWidgetItem *___qtablewidgetitem221 = tableWidget_2->item(19, 1);
        ___qtablewidgetitem221->setText(QCoreApplication::translate("ReportFormsClass", "20", nullptr));
        QTableWidgetItem *___qtablewidgetitem222 = tableWidget_2->item(20, 0);
        ___qtablewidgetitem222->setText(QCoreApplication::translate("ReportFormsClass", "\344\272\214 \350\220\245\344\270\232\345\210\251\346\266\246\357\274\210\344\272\217\346\215\237\344\273\245\342\200\234-\342\200\235\345\217\267\345\241\253\345\210\227\357\274\211", nullptr));
        QTableWidgetItem *___qtablewidgetitem223 = tableWidget_2->item(20, 1);
        ___qtablewidgetitem223->setText(QCoreApplication::translate("ReportFormsClass", "21", nullptr));
        QTableWidgetItem *___qtablewidgetitem224 = tableWidget_2->item(21, 0);
        ___qtablewidgetitem224->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\345\212\240\357\274\232\350\220\245\344\270\232\345\244\226\346\224\266\345\205\245", nullptr));
        QTableWidgetItem *___qtablewidgetitem225 = tableWidget_2->item(21, 1);
        ___qtablewidgetitem225->setText(QCoreApplication::translate("ReportFormsClass", "22", nullptr));
        QTableWidgetItem *___qtablewidgetitem226 = tableWidget_2->item(22, 0);
        ___qtablewidgetitem226->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\270\255\357\274\232\346\224\277\345\272\234\350\241\245\345\212\251", nullptr));
        QTableWidgetItem *___qtablewidgetitem227 = tableWidget_2->item(22, 1);
        ___qtablewidgetitem227->setText(QCoreApplication::translate("ReportFormsClass", "23", nullptr));
        QTableWidgetItem *___qtablewidgetitem228 = tableWidget_2->item(23, 0);
        ___qtablewidgetitem228->setText(QCoreApplication::translate("ReportFormsClass", "\342\226\274\345\207\217\357\274\232\350\220\245\344\270\232\345\244\226\346\224\257\345\207\272", nullptr));
        QTableWidgetItem *___qtablewidgetitem229 = tableWidget_2->item(23, 1);
        ___qtablewidgetitem229->setText(QCoreApplication::translate("ReportFormsClass", "24", nullptr));
        QTableWidgetItem *___qtablewidgetitem230 = tableWidget_2->item(24, 0);
        ___qtablewidgetitem230->setText(QCoreApplication::translate("ReportFormsClass", "   \345\205\266\344\270\255\357\274\232\345\235\217\350\264\246\346\215\237\345\244\261", nullptr));
        QTableWidgetItem *___qtablewidgetitem231 = tableWidget_2->item(24, 1);
        ___qtablewidgetitem231->setText(QCoreApplication::translate("ReportFormsClass", "25", nullptr));
        QTableWidgetItem *___qtablewidgetitem232 = tableWidget_2->item(25, 0);
        ___qtablewidgetitem232->setText(QCoreApplication::translate("ReportFormsClass", "   \346\227\240\346\263\225\346\224\266\345\233\236\347\232\204\351\225\277\346\234\237\345\200\272\345\210\270\346\212\225\350\265\204\346\215\237\345\244\261", nullptr));
        QTableWidgetItem *___qtablewidgetitem233 = tableWidget_2->item(25, 1);
        ___qtablewidgetitem233->setText(QCoreApplication::translate("ReportFormsClass", "26", nullptr));
        QTableWidgetItem *___qtablewidgetitem234 = tableWidget_2->item(26, 0);
        ___qtablewidgetitem234->setText(QCoreApplication::translate("ReportFormsClass", "   \346\227\240\346\263\225\346\224\266\345\233\236\347\232\204\351\225\277\346\234\237\350\202\241\346\235\203\346\212\225\350\265\204\346\215\237\345\244\261", nullptr));
        QTableWidgetItem *___qtablewidgetitem235 = tableWidget_2->item(26, 1);
        ___qtablewidgetitem235->setText(QCoreApplication::translate("ReportFormsClass", "27", nullptr));
        QTableWidgetItem *___qtablewidgetitem236 = tableWidget_2->item(27, 0);
        ___qtablewidgetitem236->setText(QCoreApplication::translate("ReportFormsClass", "   \350\207\252\347\204\266\347\201\276\345\256\263\347\255\211\344\270\215\345\217\257\346\212\227\345\212\233\345\233\240\347\264\240\351\200\240\346\210\220\347\232\204\346\215\237\345\244\261", nullptr));
        QTableWidgetItem *___qtablewidgetitem237 = tableWidget_2->item(27, 1);
        ___qtablewidgetitem237->setText(QCoreApplication::translate("ReportFormsClass", "28", nullptr));
        QTableWidgetItem *___qtablewidgetitem238 = tableWidget_2->item(28, 0);
        ___qtablewidgetitem238->setText(QCoreApplication::translate("ReportFormsClass", "   \347\250\216\346\224\266\346\273\236\347\272\263\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem239 = tableWidget_2->item(28, 1);
        ___qtablewidgetitem239->setText(QCoreApplication::translate("ReportFormsClass", "29", nullptr));
        QTableWidgetItem *___qtablewidgetitem240 = tableWidget_2->item(29, 0);
        ___qtablewidgetitem240->setText(QCoreApplication::translate("ReportFormsClass", "\344\270\211 \345\210\251\346\266\246\346\200\273\351\242\235\357\274\210\344\272\217\346\215\237\346\200\273\351\242\235\344\273\245\342\200\234-\342\200\235\345\217\267\345\241\253\345\210\227\357\274\211", nullptr));
        QTableWidgetItem *___qtablewidgetitem241 = tableWidget_2->item(29, 1);
        ___qtablewidgetitem241->setText(QCoreApplication::translate("ReportFormsClass", "30", nullptr));
        QTableWidgetItem *___qtablewidgetitem242 = tableWidget_2->item(30, 0);
        ___qtablewidgetitem242->setText(QCoreApplication::translate("ReportFormsClass", "   \345\207\217\357\274\232\346\211\200\345\276\227\347\250\216\350\264\271\347\224\250", nullptr));
        QTableWidgetItem *___qtablewidgetitem243 = tableWidget_2->item(30, 1);
        ___qtablewidgetitem243->setText(QCoreApplication::translate("ReportFormsClass", "31", nullptr));
        QTableWidgetItem *___qtablewidgetitem244 = tableWidget_2->item(31, 0);
        ___qtablewidgetitem244->setText(QCoreApplication::translate("ReportFormsClass", "\345\233\233 \345\207\200\345\210\251\346\266\246\357\274\210\345\207\200\344\272\217\346\215\237\344\273\245\342\200\234-\342\200\235\345\217\267\345\241\253\345\210\227\357\274\211", nullptr));
        QTableWidgetItem *___qtablewidgetitem245 = tableWidget_2->item(31, 1);
        ___qtablewidgetitem245->setText(QCoreApplication::translate("ReportFormsClass", "32", nullptr));
        tableWidget_2->setSortingEnabled(__sortingEnabled1);

        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("ReportFormsClass", "\345\210\251\346\266\246\350\241\250", nullptr));
        pushButton_3->setText(QCoreApplication::translate("ReportFormsClass", " PushButton", nullptr));
        QTableWidgetItem *___qtablewidgetitem246 = tableWidget_3->horizontalHeaderItem(0);
        ___qtablewidgetitem246->setText(QCoreApplication::translate("ReportFormsClass", "\351\241\271\347\233\256", nullptr));
        QTableWidgetItem *___qtablewidgetitem247 = tableWidget_3->horizontalHeaderItem(1);
        ___qtablewidgetitem247->setText(QCoreApplication::translate("ReportFormsClass", "\350\241\214\346\225\260", nullptr));
        QTableWidgetItem *___qtablewidgetitem248 = tableWidget_3->horizontalHeaderItem(2);
        ___qtablewidgetitem248->setText(QCoreApplication::translate("ReportFormsClass", "\346\234\254\345\271\264\347\264\257\350\256\241\351\207\221\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem249 = tableWidget_3->horizontalHeaderItem(3);
        ___qtablewidgetitem249->setText(QCoreApplication::translate("ReportFormsClass", "\346\234\254\346\234\237\351\207\221\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem250 = tableWidget_3->verticalHeaderItem(0);
        ___qtablewidgetitem250->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem251 = tableWidget_3->verticalHeaderItem(1);
        ___qtablewidgetitem251->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem252 = tableWidget_3->verticalHeaderItem(2);
        ___qtablewidgetitem252->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem253 = tableWidget_3->verticalHeaderItem(3);
        ___qtablewidgetitem253->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem254 = tableWidget_3->verticalHeaderItem(4);
        ___qtablewidgetitem254->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem255 = tableWidget_3->verticalHeaderItem(5);
        ___qtablewidgetitem255->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem256 = tableWidget_3->verticalHeaderItem(6);
        ___qtablewidgetitem256->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem257 = tableWidget_3->verticalHeaderItem(7);
        ___qtablewidgetitem257->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem258 = tableWidget_3->verticalHeaderItem(8);
        ___qtablewidgetitem258->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem259 = tableWidget_3->verticalHeaderItem(9);
        ___qtablewidgetitem259->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem260 = tableWidget_3->verticalHeaderItem(10);
        ___qtablewidgetitem260->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem261 = tableWidget_3->verticalHeaderItem(11);
        ___qtablewidgetitem261->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem262 = tableWidget_3->verticalHeaderItem(12);
        ___qtablewidgetitem262->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem263 = tableWidget_3->verticalHeaderItem(13);
        ___qtablewidgetitem263->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem264 = tableWidget_3->verticalHeaderItem(14);
        ___qtablewidgetitem264->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem265 = tableWidget_3->verticalHeaderItem(15);
        ___qtablewidgetitem265->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem266 = tableWidget_3->verticalHeaderItem(16);
        ___qtablewidgetitem266->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem267 = tableWidget_3->verticalHeaderItem(17);
        ___qtablewidgetitem267->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem268 = tableWidget_3->verticalHeaderItem(18);
        ___qtablewidgetitem268->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem269 = tableWidget_3->verticalHeaderItem(19);
        ___qtablewidgetitem269->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem270 = tableWidget_3->verticalHeaderItem(20);
        ___qtablewidgetitem270->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem271 = tableWidget_3->verticalHeaderItem(21);
        ___qtablewidgetitem271->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem272 = tableWidget_3->verticalHeaderItem(22);
        ___qtablewidgetitem272->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem273 = tableWidget_3->verticalHeaderItem(23);
        ___qtablewidgetitem273->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));
        QTableWidgetItem *___qtablewidgetitem274 = tableWidget_3->verticalHeaderItem(24);
        ___qtablewidgetitem274->setText(QCoreApplication::translate("ReportFormsClass", "\346\226\260\345\273\272\350\241\214", nullptr));

        const bool __sortingEnabled2 = tableWidget_3->isSortingEnabled();
        tableWidget_3->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem275 = tableWidget_3->item(0, 0);
        ___qtablewidgetitem275->setText(QCoreApplication::translate("ReportFormsClass", "\344\270\200 \347\273\217\350\220\245\346\264\273\345\212\250\344\272\247\347\224\237\347\232\204\347\216\260\351\207\221\346\265\201\351\207\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem276 = tableWidget_3->item(0, 1);
        ___qtablewidgetitem276->setText(QCoreApplication::translate("ReportFormsClass", "1", nullptr));
        QTableWidgetItem *___qtablewidgetitem277 = tableWidget_3->item(1, 0);
        ___qtablewidgetitem277->setText(QCoreApplication::translate("ReportFormsClass", "   \351\224\200\345\224\256\344\272\247\346\210\220\345\223\201\343\200\201\345\225\206\345\223\201\343\200\201\346\217\220\344\276\233\345\212\263\345\212\241\346\224\266\345\210\260\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem278 = tableWidget_3->item(1, 1);
        ___qtablewidgetitem278->setText(QCoreApplication::translate("ReportFormsClass", "2", nullptr));
        QTableWidgetItem *___qtablewidgetitem279 = tableWidget_3->item(2, 0);
        ___qtablewidgetitem279->setText(QCoreApplication::translate("ReportFormsClass", "   \346\224\266\345\210\260\345\205\266\344\273\226\344\270\216\347\273\217\350\220\245\346\264\273\345\212\250\346\234\211\345\205\263\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem280 = tableWidget_3->item(2, 1);
        ___qtablewidgetitem280->setText(QCoreApplication::translate("ReportFormsClass", "3", nullptr));
        QTableWidgetItem *___qtablewidgetitem281 = tableWidget_3->item(3, 0);
        ___qtablewidgetitem281->setText(QCoreApplication::translate("ReportFormsClass", "   \350\264\255\344\271\260\345\216\237\346\235\220\346\226\231\343\200\201\345\225\206\345\223\201\343\200\201\346\216\245\345\217\227\345\212\263\345\212\241\346\224\257\344\273\230\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem282 = tableWidget_3->item(3, 1);
        ___qtablewidgetitem282->setText(QCoreApplication::translate("ReportFormsClass", "4", nullptr));
        QTableWidgetItem *___qtablewidgetitem283 = tableWidget_3->item(4, 0);
        ___qtablewidgetitem283->setText(QCoreApplication::translate("ReportFormsClass", "   \346\224\257\344\273\230\347\232\204\350\201\214\345\267\245\350\226\252\351\205\254", nullptr));
        QTableWidgetItem *___qtablewidgetitem284 = tableWidget_3->item(4, 1);
        ___qtablewidgetitem284->setText(QCoreApplication::translate("ReportFormsClass", "5", nullptr));
        QTableWidgetItem *___qtablewidgetitem285 = tableWidget_3->item(5, 0);
        ___qtablewidgetitem285->setText(QCoreApplication::translate("ReportFormsClass", "   \346\224\257\344\273\230\347\232\204\347\250\216\350\264\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem286 = tableWidget_3->item(5, 1);
        ___qtablewidgetitem286->setText(QCoreApplication::translate("ReportFormsClass", "6", nullptr));
        QTableWidgetItem *___qtablewidgetitem287 = tableWidget_3->item(6, 0);
        ___qtablewidgetitem287->setText(QCoreApplication::translate("ReportFormsClass", "   \346\224\257\344\273\230\345\205\266\344\273\226\344\270\216\347\273\217\350\220\245\346\264\273\345\212\250\346\234\211\345\205\263\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem288 = tableWidget_3->item(6, 1);
        ___qtablewidgetitem288->setText(QCoreApplication::translate("ReportFormsClass", "7", nullptr));
        QTableWidgetItem *___qtablewidgetitem289 = tableWidget_3->item(7, 0);
        ___qtablewidgetitem289->setText(QCoreApplication::translate("ReportFormsClass", "   \347\273\217\350\220\245\346\264\273\345\212\250\344\272\247\347\224\237\347\232\204\347\216\260\351\207\221\346\265\201\351\207\217\345\207\200\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem290 = tableWidget_3->item(7, 1);
        ___qtablewidgetitem290->setText(QCoreApplication::translate("ReportFormsClass", "8", nullptr));
        QTableWidgetItem *___qtablewidgetitem291 = tableWidget_3->item(8, 0);
        ___qtablewidgetitem291->setText(QCoreApplication::translate("ReportFormsClass", "\344\272\214 \346\212\225\350\265\204\346\264\273\345\212\250\344\272\247\347\224\237\347\232\204\347\216\260\351\207\221\346\265\201\351\207\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem292 = tableWidget_3->item(8, 1);
        ___qtablewidgetitem292->setText(QCoreApplication::translate("ReportFormsClass", "9", nullptr));
        QTableWidgetItem *___qtablewidgetitem293 = tableWidget_3->item(9, 0);
        ___qtablewidgetitem293->setText(QCoreApplication::translate("ReportFormsClass", "   \346\224\266\345\233\236\347\237\255\346\234\237\346\212\225\350\265\204\343\200\201\351\225\277\346\234\237\345\200\272\345\210\270\346\212\225\350\265\204\345\222\214\351\225\277\346\234\237\350\202\241\346\235\203\346\212\225\350\265\204\346\224\266\345\210\260\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem294 = tableWidget_3->item(9, 1);
        ___qtablewidgetitem294->setText(QCoreApplication::translate("ReportFormsClass", "10", nullptr));
        QTableWidgetItem *___qtablewidgetitem295 = tableWidget_3->item(10, 0);
        ___qtablewidgetitem295->setText(QCoreApplication::translate("ReportFormsClass", "   \345\217\226\345\276\227\346\212\225\350\265\204\346\224\266\347\233\212\346\224\266\345\210\260\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem296 = tableWidget_3->item(10, 1);
        ___qtablewidgetitem296->setText(QCoreApplication::translate("ReportFormsClass", "11", nullptr));
        QTableWidgetItem *___qtablewidgetitem297 = tableWidget_3->item(11, 0);
        ___qtablewidgetitem297->setText(QCoreApplication::translate("ReportFormsClass", "   \345\244\204\347\275\256\345\233\272\345\256\232\350\265\204\344\272\247\343\200\201\346\227\240\345\275\242\350\265\204\344\272\247\345\222\214\345\205\266\344\273\226\351\235\236\346\265\201\345\212\250\350\265\204\344\272\247\346\224\266\345\233\236\347\232\204\347\216\260\351\207\221\345\207\200\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem298 = tableWidget_3->item(11, 1);
        ___qtablewidgetitem298->setText(QCoreApplication::translate("ReportFormsClass", "12", nullptr));
        QTableWidgetItem *___qtablewidgetitem299 = tableWidget_3->item(12, 0);
        ___qtablewidgetitem299->setText(QCoreApplication::translate("ReportFormsClass", "   \347\237\255\346\234\237\346\212\225\350\265\204\343\200\201\351\225\277\346\234\237\345\200\272\345\210\270\346\212\225\350\265\204\345\222\214\351\225\277\346\234\237\350\202\241\346\235\203\346\212\225\350\265\204\346\224\257\344\273\230\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem300 = tableWidget_3->item(12, 1);
        ___qtablewidgetitem300->setText(QCoreApplication::translate("ReportFormsClass", "13", nullptr));
        QTableWidgetItem *___qtablewidgetitem301 = tableWidget_3->item(13, 0);
        ___qtablewidgetitem301->setText(QCoreApplication::translate("ReportFormsClass", "   \350\264\255\345\273\272\345\233\272\345\256\232\350\265\204\344\272\247\343\200\201\346\227\240\345\275\242\350\265\204\344\272\247\345\222\214\345\205\266\344\273\226\351\235\236\346\265\201\345\212\250\350\265\204\344\272\247\346\224\257\344\273\230\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem302 = tableWidget_3->item(13, 1);
        ___qtablewidgetitem302->setText(QCoreApplication::translate("ReportFormsClass", "14", nullptr));
        QTableWidgetItem *___qtablewidgetitem303 = tableWidget_3->item(14, 0);
        ___qtablewidgetitem303->setText(QCoreApplication::translate("ReportFormsClass", "   \346\212\225\350\265\204\346\264\273\345\212\250\344\272\247\347\224\237\347\232\204\347\216\260\351\207\221\346\265\201\351\207\217\345\207\200\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem304 = tableWidget_3->item(14, 1);
        ___qtablewidgetitem304->setText(QCoreApplication::translate("ReportFormsClass", "15", nullptr));
        QTableWidgetItem *___qtablewidgetitem305 = tableWidget_3->item(15, 0);
        ___qtablewidgetitem305->setText(QCoreApplication::translate("ReportFormsClass", "\344\270\211 \347\255\271\350\265\204\346\264\273\345\212\250\344\272\247\347\224\237\347\232\204\347\216\260\351\207\221\346\265\201\351\207\217", nullptr));
        QTableWidgetItem *___qtablewidgetitem306 = tableWidget_3->item(15, 1);
        ___qtablewidgetitem306->setText(QCoreApplication::translate("ReportFormsClass", "16", nullptr));
        QTableWidgetItem *___qtablewidgetitem307 = tableWidget_3->item(16, 0);
        ___qtablewidgetitem307->setText(QCoreApplication::translate("ReportFormsClass", "   \345\217\226\345\276\227\345\200\237\346\254\276\346\224\266\345\210\260\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem308 = tableWidget_3->item(16, 1);
        ___qtablewidgetitem308->setText(QCoreApplication::translate("ReportFormsClass", "17", nullptr));
        QTableWidgetItem *___qtablewidgetitem309 = tableWidget_3->item(17, 0);
        ___qtablewidgetitem309->setText(QCoreApplication::translate("ReportFormsClass", "   \345\220\270\346\224\266\346\212\225\350\265\204\350\200\205\346\212\225\350\265\204\346\224\266\345\210\260\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem310 = tableWidget_3->item(17, 1);
        ___qtablewidgetitem310->setText(QCoreApplication::translate("ReportFormsClass", "18", nullptr));
        QTableWidgetItem *___qtablewidgetitem311 = tableWidget_3->item(18, 0);
        ___qtablewidgetitem311->setText(QCoreApplication::translate("ReportFormsClass", "   \345\201\277\350\277\230\345\200\237\346\254\276\346\234\254\351\207\221\346\224\257\344\273\230\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem312 = tableWidget_3->item(18, 1);
        ___qtablewidgetitem312->setText(QCoreApplication::translate("ReportFormsClass", "19", nullptr));
        QTableWidgetItem *___qtablewidgetitem313 = tableWidget_3->item(19, 0);
        ___qtablewidgetitem313->setText(QCoreApplication::translate("ReportFormsClass", "   \345\201\277\350\277\230\345\200\237\346\254\276\345\210\251\346\201\257\346\224\257\344\273\230\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem314 = tableWidget_3->item(19, 1);
        ___qtablewidgetitem314->setText(QCoreApplication::translate("ReportFormsClass", "20", nullptr));
        QTableWidgetItem *___qtablewidgetitem315 = tableWidget_3->item(20, 0);
        ___qtablewidgetitem315->setText(QCoreApplication::translate("ReportFormsClass", "   \345\210\206\351\205\215\345\210\251\346\266\246\346\224\257\344\273\230\347\232\204\347\216\260\351\207\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem316 = tableWidget_3->item(20, 1);
        ___qtablewidgetitem316->setText(QCoreApplication::translate("ReportFormsClass", "21", nullptr));
        QTableWidgetItem *___qtablewidgetitem317 = tableWidget_3->item(21, 0);
        ___qtablewidgetitem317->setText(QCoreApplication::translate("ReportFormsClass", "   \347\255\271\350\265\204\346\264\273\345\212\250\344\272\247\347\224\237\347\232\204\347\216\260\351\207\221\346\265\201\351\207\217\345\207\200\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem318 = tableWidget_3->item(21, 1);
        ___qtablewidgetitem318->setText(QCoreApplication::translate("ReportFormsClass", "22", nullptr));
        QTableWidgetItem *___qtablewidgetitem319 = tableWidget_3->item(22, 0);
        ___qtablewidgetitem319->setText(QCoreApplication::translate("ReportFormsClass", "\345\233\233 \347\216\260\351\207\221\345\207\200\345\242\236\345\212\240\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem320 = tableWidget_3->item(22, 1);
        ___qtablewidgetitem320->setText(QCoreApplication::translate("ReportFormsClass", "23", nullptr));
        QTableWidgetItem *___qtablewidgetitem321 = tableWidget_3->item(23, 0);
        ___qtablewidgetitem321->setText(QCoreApplication::translate("ReportFormsClass", "   \345\212\240\357\274\232\346\234\237\345\210\235\347\216\260\351\207\221\344\275\231\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem322 = tableWidget_3->item(23, 1);
        ___qtablewidgetitem322->setText(QCoreApplication::translate("ReportFormsClass", "24", nullptr));
        QTableWidgetItem *___qtablewidgetitem323 = tableWidget_3->item(24, 0);
        ___qtablewidgetitem323->setText(QCoreApplication::translate("ReportFormsClass", "\344\272\224 \346\234\237\346\234\253\347\216\260\351\207\221\344\275\231\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem324 = tableWidget_3->item(24, 1);
        ___qtablewidgetitem324->setText(QCoreApplication::translate("ReportFormsClass", "25", nullptr));
        tableWidget_3->setSortingEnabled(__sortingEnabled2);

        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("ReportFormsClass", "\347\216\260\351\207\221\346\265\201\351\207\217\350\241\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ReportFormsClass: public Ui_ReportFormsClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REPORTFORMS_H
