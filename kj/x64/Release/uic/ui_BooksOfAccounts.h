/********************************************************************************
** Form generated from reading UI file 'BooksOfAccounts.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_BOOKSOFACCOUNTS_H
#define UI_BOOKSOFACCOUNTS_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QTreeView>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_BooksOfAccountsClass
{
public:
    QHBoxLayout *horizontalLayout_2;
    QTabWidget *tabWidget;
    QWidget *tab_1;
    QGridLayout *gridLayout_5;
    QWidget *widget;
    QGridLayout *gridLayout;
    QTreeView *treeView;
    QTableWidget *tableWidget_1;
    QWidget *widget_1;
    QPushButton *pushButton_1;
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

    void setupUi(QWidget *BooksOfAccountsClass)
    {
        if (BooksOfAccountsClass->objectName().isEmpty())
            BooksOfAccountsClass->setObjectName(QString::fromUtf8("BooksOfAccountsClass"));
        BooksOfAccountsClass->resize(1114, 759);
        BooksOfAccountsClass->setStyleSheet(QString::fromUtf8("#BooksOfAccountsClass\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        horizontalLayout_2 = new QHBoxLayout(BooksOfAccountsClass);
        horizontalLayout_2->setSpacing(6);
        horizontalLayout_2->setContentsMargins(11, 11, 11, 11);
        horizontalLayout_2->setObjectName(QString::fromUtf8("horizontalLayout_2"));
        tabWidget = new QTabWidget(BooksOfAccountsClass);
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
        tab_1->setStyleSheet(QString::fromUtf8("#tab_1\n"
"{\n"
"	background-color: rgb(255, 255, 255);\n"
"}"));
        gridLayout_5 = new QGridLayout(tab_1);
        gridLayout_5->setSpacing(0);
        gridLayout_5->setContentsMargins(11, 11, 11, 11);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        gridLayout_5->setContentsMargins(0, 0, 0, 0);
        widget = new QWidget(tab_1);
        widget->setObjectName(QString::fromUtf8("widget"));
        gridLayout = new QGridLayout(widget);
        gridLayout->setSpacing(6);
        gridLayout->setContentsMargins(11, 11, 11, 11);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        gridLayout->setContentsMargins(0, 0, 0, 0);
        treeView = new QTreeView(widget);
        treeView->setObjectName(QString::fromUtf8("treeView"));
        treeView->setMinimumSize(QSize(230, 600));
        treeView->setMaximumSize(QSize(230, 16777215));

        gridLayout->addWidget(treeView, 0, 1, 1, 1);

        tableWidget_1 = new QTableWidget(widget);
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
        tableWidget_1->setObjectName(QString::fromUtf8("tableWidget_1"));
        tableWidget_1->setMinimumSize(QSize(840, 0));
        tableWidget_1->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget_1->setShowGrid(true);
        tableWidget_1->setWordWrap(true);
        tableWidget_1->setCornerButtonEnabled(true);
        tableWidget_1->horizontalHeader()->setVisible(false);
        tableWidget_1->horizontalHeader()->setDefaultSectionSize(108);
        tableWidget_1->horizontalHeader()->setHighlightSections(true);
        tableWidget_1->verticalHeader()->setVisible(false);

        gridLayout->addWidget(tableWidget_1, 0, 0, 1, 1);


        gridLayout_5->addWidget(widget, 1, 0, 1, 1);

        widget_1 = new QWidget(tab_1);
        widget_1->setObjectName(QString::fromUtf8("widget_1"));
        widget_1->setMinimumSize(QSize(0, 50));
        widget_1->setMaximumSize(QSize(16777215, 50));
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

        gridLayout_5->addWidget(widget_1, 0, 0, 1, 1);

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

        gridLayout_3->addWidget(widget_2, 0, 0, 1, 1);

        tableWidget_2 = new QTableWidget(tab_2);
        if (tableWidget_2->columnCount() < 7)
            tableWidget_2->setColumnCount(7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(0, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(1, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(2, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(3, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(4, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(5, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(6, __qtablewidgetitem14);
        tableWidget_2->setObjectName(QString::fromUtf8("tableWidget_2"));
        tableWidget_2->setMinimumSize(QSize(850, 0));
        tableWidget_2->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget_2->setShowGrid(true);
        tableWidget_2->setWordWrap(true);
        tableWidget_2->setCornerButtonEnabled(true);
        tableWidget_2->horizontalHeader()->setVisible(false);
        tableWidget_2->horizontalHeader()->setDefaultSectionSize(156);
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

        gridLayout_4->addWidget(widget_3, 0, 0, 1, 1);

        tableWidget_3 = new QTableWidget(tab_3);
        if (tableWidget_3->columnCount() < 7)
            tableWidget_3->setColumnCount(7);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(0, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(1, __qtablewidgetitem16);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(2, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(3, __qtablewidgetitem18);
        QTableWidgetItem *__qtablewidgetitem19 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(4, __qtablewidgetitem19);
        QTableWidgetItem *__qtablewidgetitem20 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(5, __qtablewidgetitem20);
        QTableWidgetItem *__qtablewidgetitem21 = new QTableWidgetItem();
        tableWidget_3->setHorizontalHeaderItem(6, __qtablewidgetitem21);
        tableWidget_3->setObjectName(QString::fromUtf8("tableWidget_3"));
        tableWidget_3->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);
        tableWidget_3->setShowGrid(true);
        tableWidget_3->setWordWrap(true);
        tableWidget_3->setCornerButtonEnabled(true);
        tableWidget_3->horizontalHeader()->setVisible(false);
        tableWidget_3->horizontalHeader()->setDefaultSectionSize(154);
        tableWidget_3->horizontalHeader()->setHighlightSections(true);
        tableWidget_3->verticalHeader()->setVisible(false);

        gridLayout_4->addWidget(tableWidget_3, 1, 0, 1, 1);

        tabWidget->addTab(tab_3, QString());

        horizontalLayout_2->addWidget(tabWidget);


        retranslateUi(BooksOfAccountsClass);

        tabWidget->setCurrentIndex(2);
        pushButton_1->setDefault(false);


        QMetaObject::connectSlotsByName(BooksOfAccountsClass);
    } // setupUi

    void retranslateUi(QWidget *BooksOfAccountsClass)
    {
        BooksOfAccountsClass->setWindowTitle(QCoreApplication::translate("BooksOfAccountsClass", "BooksOfAccounts", nullptr));
        tabWidget->setProperty("TabWidgetType", QVariant(QCoreApplication::translate("BooksOfAccountsClass", "CT4TabWidget", nullptr)));
        QTableWidgetItem *___qtablewidgetitem = tableWidget_1->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\227\245\346\234\237", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_1->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("BooksOfAccountsClass", "\345\207\255\350\257\201\345\255\227\345\217\267", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget_1->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("BooksOfAccountsClass", "\347\247\221\347\233\256", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableWidget_1->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\221\230\350\246\201", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableWidget_1->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("BooksOfAccountsClass", "\345\200\237\346\226\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableWidget_1->horizontalHeaderItem(5);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("BooksOfAccountsClass", "\350\264\267\346\226\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = tableWidget_1->horizontalHeaderItem(6);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\226\271\345\220\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = tableWidget_1->horizontalHeaderItem(7);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("BooksOfAccountsClass", "\344\275\231\351\242\235", nullptr));
        pushButton_1->setText(QCoreApplication::translate("BooksOfAccountsClass", " PushButton", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_1), QCoreApplication::translate("BooksOfAccountsClass", "\346\230\216\347\273\206\345\270\220", nullptr));
        pushButton_2->setText(QCoreApplication::translate("BooksOfAccountsClass", "PushButton", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = tableWidget_2->horizontalHeaderItem(0);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("BooksOfAccountsClass", "\347\247\221\347\233\256", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = tableWidget_2->horizontalHeaderItem(1);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\227\245\346\234\237", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = tableWidget_2->horizontalHeaderItem(2);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\221\230\350\246\201", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = tableWidget_2->horizontalHeaderItem(3);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("BooksOfAccountsClass", "\345\200\237\346\226\271\351\207\221\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = tableWidget_2->horizontalHeaderItem(4);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("BooksOfAccountsClass", "\350\264\267\346\226\271\351\207\221\351\242\235", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = tableWidget_2->horizontalHeaderItem(5);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\226\271\345\220\221", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = tableWidget_2->horizontalHeaderItem(6);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("BooksOfAccountsClass", "\344\275\231\351\242\235", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_2), QCoreApplication::translate("BooksOfAccountsClass", "\346\200\273\345\270\220", nullptr));
        pushButton_3->setText(QCoreApplication::translate("BooksOfAccountsClass", "PushButton", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = tableWidget_3->horizontalHeaderItem(0);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("BooksOfAccountsClass", "\347\247\221\347\233\256", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = tableWidget_3->horizontalHeaderItem(1);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\234\237\345\210\235\345\200\237\346\226\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = tableWidget_3->horizontalHeaderItem(2);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\234\237\345\210\235\350\264\267\346\226\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = tableWidget_3->horizontalHeaderItem(3);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\234\254\346\234\237\345\200\237\346\226\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem19 = tableWidget_3->horizontalHeaderItem(4);
        ___qtablewidgetitem19->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\234\254\346\234\237\350\264\267\346\226\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem20 = tableWidget_3->horizontalHeaderItem(5);
        ___qtablewidgetitem20->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\234\237\346\234\253\345\200\237\346\226\271", nullptr));
        QTableWidgetItem *___qtablewidgetitem21 = tableWidget_3->horizontalHeaderItem(6);
        ___qtablewidgetitem21->setText(QCoreApplication::translate("BooksOfAccountsClass", "\346\234\237\346\234\253\350\264\267\346\226\271", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(tab_3), QCoreApplication::translate("BooksOfAccountsClass", "\347\247\221\347\233\256\344\275\231\351\242\235\350\241\250", nullptr));
    } // retranslateUi

};

namespace Ui {
    class BooksOfAccountsClass: public Ui_BooksOfAccountsClass {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_BOOKSOFACCOUNTS_H
