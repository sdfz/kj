#include "ReportForms.h"
#include <QHeaderView>
#include "MyXml.h"
#include "GlobalObj.h"
#include "AccountingSubject.h"

ReportForms::ReportForms(QWidget *parent) : QWidget(parent)
{
	ui.setupUi(this);
	setAttribute(Qt::WA_StyledBackground);

	ui.tableWidget_1->horizontalHeader()->setVisible(true); //显示水平表头
	ui.tableWidget_1->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
	ui.tableWidget_1->setSelectionBehavior(QAbstractItemView::SelectRows);//整行选中
	ui.tableWidget_1->setSelectionMode(QTableWidget::SingleSelection); //一次智能选中一行
	ui.tableWidget_1->setEditTriggers(QAbstractItemView::NoEditTriggers);//Item不能编辑
	ui.tableWidget_1->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);    // 设置表头拉伸，使得所有列宽度相同

	ui.tableWidget_2->horizontalHeader()->setVisible(true); //显示水平表头
	ui.tableWidget_2->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
	ui.tableWidget_2->setSelectionBehavior(QAbstractItemView::SelectRows);//整行选中
	ui.tableWidget_2->setSelectionMode(QTableWidget::SingleSelection); //一次智能选中一行
	ui.tableWidget_2->setEditTriggers(QAbstractItemView::NoEditTriggers);//Item不能编辑
	ui.tableWidget_2->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);    // 设置表头拉伸，使得所有列宽度相同

	ui.tableWidget_3->horizontalHeader()->setVisible(true); //显示水平表头
	ui.tableWidget_3->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
	ui.tableWidget_3->setSelectionBehavior(QAbstractItemView::SelectRows);//整行选中
	ui.tableWidget_3->setSelectionMode(QTableWidget::SingleSelection); //一次智能选中一行
	ui.tableWidget_3->setEditTriggers(QAbstractItemView::NoEditTriggers);//Item不能编辑
	ui.tableWidget_3->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);    // 设置表头拉伸，使得所有列宽度相同

	//设置日期为当前时间日期
	int currentYear = QDate::currentDate().year(); // 获取当前年份
	int currentMonth = QDate::currentDate().month(); // 获取当前月份
	ui.pushButton_1->setText(QString::number(currentYear) + "/" + QString::number(currentMonth));
	ui.pushButton_1->setLayoutDirection(Qt::LayoutDirection::RightToLeft);

	ui.pushButton_2->setText(QString::number(currentYear) + "/" + QString::number(currentMonth));
	ui.pushButton_2->setLayoutDirection(Qt::LayoutDirection::RightToLeft);

	ui.pushButton_3->setText(QString::number(currentYear) + "/" + QString::number(currentMonth));
	ui.pushButton_3->setLayoutDirection(Qt::LayoutDirection::RightToLeft);

	// tab 切换触发信号
	connect(ui.tabWidget, &QTabWidget::currentChanged, this, &ReportForms::onTabChanged);
}

ReportForms::~ReportForms()
{}

void ReportForms::showEvent(QShowEvent * event)
{
	ui.tabWidget->setCurrentIndex(0);
	G::GetAccountingSubjectObj<AccountingSubject>()->hide();//切换别的菜单，隐藏科目窗口
}

void ReportForms::onTabChanged(int index)
{
	if (index == 资产负债表)
	{

	}
	else if (index == 利润表)
	{
		
	}
	else if (index == 现金流量表)
	{

	}
	
}

double ReportForms::ParseCertificate(std::vector<QString>& nData)
{
	double SyPzJ = 0, SyPzD = 0;
	int size = nData.size();
	for (size_t i = 0; i < size; i++)
	{
		QString transactionString = nData[i];
		QStringList transactions = transactionString.split('|');

		for (const QString& transaction : transactions)
		{
			QStringList details = transaction.split('+');
			if (details.size() == 4)
			{
				QString SumJ = details[2];			//借金额
				QString SumD = details[3];		//贷金额

				if (!SumJ.isEmpty())
				{
					SyPzJ += SumJ.toDouble();
				}

				if (!SumD.isEmpty())
				{
					SyPzD += SumD.toDouble();
				}
			}
		}
	}

	return INT64();
}
