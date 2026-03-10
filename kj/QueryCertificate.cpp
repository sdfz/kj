#include "QueryCertificate.h"
#include "AccountingSubject.h"
#include "AccountFile.h"
#include <QDir>
QueryCertificate::QueryCertificate(QWidget *parent) : QWidget(parent)
{
	ui.setupUi(this);
	setAttribute(Qt::WA_StyledBackground);

    //查凭证表格 后面移动到查询表格对象里面
    ui.tableWidget->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
    ui.tableWidget->setSelectionBehavior(QAbstractItemView::SelectRows);//整行选中
    ui.tableWidget->setSelectionMode(QTableWidget::SingleSelection); //一次智能选中一行
    ui.tableWidget->setEditTriggers(QAbstractItemView::NoEditTriggers);//Item不能编辑
    ui.tableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);    // 设置表头拉伸，使得所有列宽度相同
    ui.tableWidget->setColumnHidden(8, true);//隐藏 ID 表头列 方便后面通过 ID 查询数据

    // 获取水平表头
    QHeaderView* horizontalHeader = ui.tableWidget->horizontalHeader();
    // 设置表头高度
    horizontalHeader->setFixedHeight(50);
}

QueryCertificate::~QueryCertificate()
{}

void QueryCertificate::Init()
{
	
}

void QueryCertificate::QueryCertificateShow()
{

	Account* tempAccount = G::GetAccountObj<Account>(true, true);
	std::vector<QueryPzHeadAndBody> obj{ 0 };
	G::GetSqliteObj<SqliteObj>()->QueryCertificate(tempAccount->m_CreateCertificate->m_tyshxydmID, obj);

	int bodySize = 0;
	for (size_t i = 0; i < obj.size(); ++i) 
	{
		bodySize = obj[i].m_CertificateBody.size();
		size_t j;
		float allJ = 0, allD = 0;
		for (j = 0; j < bodySize; j++)
		{
			ui.tableWidget->insertRow(j);
			ui.tableWidget->setItem(j, 0, new QTableWidgetItem(obj.at(i).pz_rq));
			QString pzz_h = obj[i].pz_pzz + "-" + QString::number(obj[i].pz_h);
			ui.tableWidget->setItem(j, 1, new QTableWidgetItem(pzz_h));
			ui.tableWidget->setItem(j, 2, new QTableWidgetItem(obj.at(i).pz_dj));

			ui.tableWidget->setItem(j, 3, new QTableWidgetItem(obj.at(i).m_CertificateBody.at(j).pzBody_zy));
			ui.tableWidget->setItem(j, 4, new QTableWidgetItem(obj.at(i).m_CertificateBody.at(j).pzBody_km));
			ui.tableWidget->setItem(j, 5, new QTableWidgetItem(obj.at(i).m_CertificateBody.at(j).pzBody_jf));
			ui.tableWidget->setItem(j, 6, new QTableWidgetItem(obj.at(i).m_CertificateBody.at(j).pzBody_df));
			allJ += obj.at(i).m_CertificateBody.at(j).pzBody_jf.toFloat();
			allD += obj.at(i).m_CertificateBody.at(j).pzBody_df.toFloat();

			// 创建容器 Widget
			QWidget *widget = new QWidget();
			QVBoxLayout *layout = new QVBoxLayout(widget);

			// 创建按钮
			QPushButton *btnEdit = new QPushButton("编辑");
			QPushButton *btnDelete = new QPushButton("删除");

			btnEdit->setProperty("row", i);  // 存储行号属性
			btnDelete->setProperty("row", i);  // 存储行号属性

			// 设置按钮大小
			btnEdit->setFixedSize(50, 20);
			btnDelete->setFixedSize(50, 20);

			// 添加到布局（自动水平排列）
			layout->addWidget(btnEdit);
			layout->addWidget(btnDelete);

			// 布局设置
			layout->setContentsMargins(5, 2, 5, 2);  // 左、上、右、下边距
			layout->setSpacing(5);                    // 按钮间距
			layout->setAlignment(Qt::AlignCenter);    // 整体居中

			// 插入到单元格
			ui.tableWidget->setCellWidget(i, 7, widget);

			connect(btnEdit, &QPushButton::clicked, this, [&]()
			{
				
			});

			connect(btnDelete, &QPushButton::clicked, this, [&]()
			{
				
			});
		}
		/*
			row				起始行索引（从0开始）	第0行
			column			起始列索引（从0开始）	第0列
			rowSpanCount	要合并的行数
			columnSpanCount	要合并的列数
			ui.tableWidget->setSpan(0, 1, 3, 1); 从0行1列开始，合并3行1列
		*/
		ui.tableWidget->insertRow(bodySize);

		ui.tableWidget->setSpan(0, 1, j, 1);
		ui.tableWidget->setSpan(0, 7, j+1, 7);

		ui.tableWidget->setSpan(bodySize, 0, 1, 5);

		ui.tableWidget->setItem(bodySize, 0, new QTableWidgetItem("合计: " + convertToChineseAmount(allJ)));
		//ui.tableWidget->setItem(bodySize, 1, new QTableWidgetItem(convertToChineseAmount(allJ)));
		ui.tableWidget->setItem(bodySize, 5, new QTableWidgetItem(QString::number(allJ, 'f', 2)));
		ui.tableWidget->setItem(bodySize, 6, new QTableWidgetItem(QString::number(allD, 'f', 2)));
	}
}

//操作列点击按钮信号先被按钮获取，无法转到表格里面
void QueryCertificate::EditDeleteView()
{
    
}

void QueryCertificate::showEvent(QShowEvent* event)
{
    ui.tableWidget->clearContents();//清空表格内容
    ui.tableWidget->setRowCount(0);//直接设置0，后面在初始化

    QueryCertificateShow();
}
