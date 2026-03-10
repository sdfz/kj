#include "ContractCreate.h"

ContractCreate::ContractCreate(QDialog*parent)
	: QDialog(parent)
{
	ui.setupUi(this);

	//隐藏? 只显示关闭按钮
	setWindowFlags(Qt::CustomizeWindowHint | Qt::WindowCloseButtonHint);

	//设置日期为当前时间日期
	QDateTime dateTime = QDateTime::currentDateTime();
	ui.dateEdit_6->setDate(dateTime.date());
	ui.dateEdit_7->setDate(dateTime.date());
	ui.dateEdit_8->setDate(dateTime.date());

	//初始化附件表头 文件列 宽度
	ui.tableWidget_3->horizontalHeader()->resizeSection(0, 800);

	//关联信号
	connect(ui.pushButton, &QPushButton::clicked, this, &ContractCreate::ok);
	connect(ui.pushButton_2, &QPushButton::clicked, this, &ContractCreate::NewAddGS);
	connect(ui.tableWidget, &QTableWidget::cellClicked,this, &ContractCreate::onItemClicked);

	//工商服务图片上传
	connect(ui.pushButton_4, &QPushButton::clicked, this, &ContractCreate::UploadImg);
	//工商服务图片删除
	connect(ui.tableWidget_3, &QTableWidget::cellClicked, this, &ContractCreate::onImgDelete);

	NewAddGS();

	G::GetUIChinaCityObj<UIChinaCity>();
}

ContractCreate::~ContractCreate()
{}

void ContractCreate::Init()
{
}

void ContractCreate::onImgDelete(int row, int column)
{
	if (column == 1)//删除
	{
		ui.tableWidget_3->removeRow(row);
	}
}

QString ContractCreate::copyFileToDestination(const QString& sourceFilePath, const QString& destinationDirectory)
{
	QFile sourceFile(sourceFilePath);
	if (!sourceFile.open(QIODevice::ReadOnly))
	{
		qDebug() << "Cannot open source file for reading:" << sourceFilePath;
		return "0";
	}

	// 读取文件内容到 QByteArray
	QByteArray fileContent = sourceFile.readAll();
	sourceFile.close();

	if (fileContent.isEmpty()) {
		qDebug() << "Failed to read file content.";
		return "0";
	}

	// 使用时间戳生成唯一的文件名命名，防止文件重名
	int lastSlashIndex = sourceFilePath.lastIndexOf('.');
	QString fileType = sourceFilePath.mid(lastSlashIndex + 1);

	QDateTime now = QDateTime::currentDateTime();
	QString sjcName = now.toString("yyyyMMddHHmmss") + "." + fileType; // 例如: .jpg
	
	// 指定目标文件路径
	QString destinationFilePath = destinationDirectory + sjcName;

	// 创建目标文件并写入内容
	QFile destinationFile(destinationFilePath);
	if (!destinationFile.open(QIODevice::WriteOnly))
	{
		qDebug() << "Cannot open destination file for writing:" << destinationFilePath;
		return "0";
	}

	destinationFile.write(fileContent);
	destinationFile.close();

	qDebug() << "File copied successfully to:" << destinationFilePath;
	return destinationFilePath;
}

void ContractCreate::UploadImg()
{
	QString fileName = QFileDialog::getOpenFileName(
		this,
		tr("open a file."),
		QDir::homePath(),
		//tr("图片(*.png *jpg *jpeg);;文档(*.xls *.xlsx *.doc *.docx *.doc *.ppt *.pptx);;All files(*.*)")); 目前只支持上传图片
		tr("图片(*.png *jpg *jpeg)"));
	if (fileName.isEmpty())
	{
		QMessageBox::warning(this, "Warning!", "Failed to open the video!");
	}
	else
	{
		if (ui.lineEdit_24->text().isEmpty())
		{
			QMessageBox::warning(this, "警告", "合同编号为空");
			return;
		}

		int row = ui.tableWidget_3->rowCount(); // 获取当前行数
		ui.tableWidget_3->insertRow(row); // 在最后插入一行

		// 指定目标文件夹  + AttachedImg
		QString CreateAttachedImgDirectory = "database/Img/contract";

		//如果文件夹不存在就创建
		QDir dir;
		if (!dir.exists(CreateAttachedImgDirectory))
		{
			if (!dir.mkpath(CreateAttachedImgDirectory))
			{
				qDebug() << "Failed to create directory:" << CreateAttachedImgDirectory;
			}
		}

		// 指定目标文件夹 + 合同编号
		QString CreateHtbhDirectory = "database/Img/contract/" + ui.lineEdit_24->text() + "/";
		//如果文件夹不存在就创建
		if (!dir.exists(CreateHtbhDirectory))
		{
			if (!dir.mkpath(CreateHtbhDirectory))
			{
				qDebug() << "Failed to create directory:" << CreateHtbhDirectory;
			}
		}

		// 复制文件到目标文件夹
		fileName = copyFileToDestination(fileName, CreateHtbhDirectory);

		QTableWidgetItem* newItem = new QTableWidgetItem(fileName);
		ui.tableWidget_3->setItem(row, 0, newItem);

		newItem->setFlags(newItem->flags() & (~Qt::ItemIsEditable));
		newItem->setFlags(Qt::NoItemFlags);

		//插入控件
		QLabel* Label = new QLabel("      删除");
		Label->setStyleSheet("QLabel { color: rgb(67, 170, 248); }");
		// 将按钮插入到指定单元格中
		ui.tableWidget_3->setCellWidget(row, 1, Label);
	}
}

void ContractCreate::ok()
{
	if (ui.lineEdit_24->text().isEmpty())
	{
		QMessageBox::warning(this, "警告", "合同编号为空");
		return;
	}

	//客户信息
	g_ContractTable = { 0 };
	g_ContractTable.gsmc_1 = ui.lineEdit_2->text();
	g_ContractTable.khbh_1 = ui.lineEdit->text();
	g_ContractTable.mrlxr_1 = ui.lineEdit_5->text();
	g_ContractTable.mrlxfs_1 = ui.lineEdit_4->text();
	g_ContractTable.khly_1 = GetRadioButton(ui.groupBox_2);

	//基本信息
	g_ContractTable.htbh_2 = ui.lineEdit_24->text();
	g_ContractTable.qyrq_2 = ui.dateEdit_3->text();
	g_ContractTable.htje_2 = ui.lineEdit_26->text();
	g_ContractTable.ywy_2 = ui.lineEdit_25->text();

	//代账服务
	g_ContractTable.fwxm_3 = GetRadioButton(ui.groupBox_5);
	g_ContractTable.fwqxy_3 = ui.lineEdit_34->text();
	g_ContractTable.yfwf_3 = ui.lineEdit_36->text();
	g_ContractTable.fwksrq_3 = ui.dateEdit_6->text();
	g_ContractTable.fwjsrq_3 = ui.dateEdit_7->text();
	g_ContractTable.zbf_3 = ui.lineEdit_37->text();
	g_ContractTable.zsyf_3 = ui.dateEdit_8->text();
	g_ContractTable.zkje_3 = ui.lineEdit_38->text();
	g_ContractTable.fwcb_3 = ui.lineEdit_41->text();
	g_ContractTable.zwzj_3 = ui.lineEdit_39->text();
	g_ContractTable.sjyfwf_3 = ui.lineEdit_40->text();
	g_ContractTable.skfs_3 = GetRadioButton(ui.groupBox_6);
	g_ContractTable.skzq_3 = GetRadioButton(ui.groupBox_7);
	g_ContractTable.qtcb_3 = ui.lineEdit_42->text();

	//其他
	g_ContractTable.bz_5 = ui.textEdit->toPlainText();

	// 指定目标文件夹 + 合同编号的方案存储创建合同上传的图片
	QString CreateHtbhDirectory = "database/Img/contract/" + ui.lineEdit_24->text() + "/";
	g_ContractTable.imgPathAll_5 = CreateHtbhDirectory;
	
	/*
	*先插入上面 contract 表数据，for循环里面是 工商服务 表数据，有多行，需要单独创建表存储，和主表 contract 表关联
	* 每次插入一次合同数据，要查询自动生成的 ID，需要拿到 ID 和 工商服务 表关联起来
	*/

	// 开始事务
	int rc = 0;
	rc = G::GetSqliteObj<SqliteObj>()->BeginTransaction();
	rc = SqlTransaction("CreateContractData");
	rc = G::GetSqliteObj<SqliteObj>()->EndTransaction();
	if (rc != SQLITE_OK) 
	{
		return;
	}

	// 开始事务
	rc = G::GetSqliteObj<SqliteObj>()->BeginTransaction();
	QString strID = G::GetSqliteObj<SqliteObj>()->QueryContractTableID(g_ContractTable.htbh_2);
	//工商服务
	g_ContractSubGsTable = { 0 };
	for (int row = 0; row < ui.tableWidget->rowCount(); ++row)
	{
		g_ContractSubGsTable.ContractTableID = strID;

		QComboBox* obj0 = qobject_cast<QComboBox*>(ui.tableWidget->cellWidget(row, 0));//获取已经插入到 QTableWidget 表格对象
		g_ContractSubGsTable.fwlx_4 = obj0->currentText();

		QComboBox* obj1 = qobject_cast<QComboBox*>(ui.tableWidget->cellWidget(row, 1));
		g_ContractSubGsTable.fwxm_4 = obj1->currentText();

		if (ui.tableWidget->item(row, 2))
			g_ContractSubGsTable.fwqx_4 = ui.tableWidget->item(row, 2)->text();
		if (ui.tableWidget->item(row, 3))
			g_ContractSubGsTable.fwzj_4 = ui.tableWidget->item(row, 3)->text();

		QComboBox* obj4 = qobject_cast<QComboBox*>(ui.tableWidget->cellWidget(row, 4));
		g_ContractSubGsTable.skfs_4 = obj4->currentText();

		if (ui.tableWidget->item(row, 5))
			g_ContractSubGsTable.fwdq_4 = ui.tableWidget->item(row, 5)->text();
		if (ui.tableWidget->item(row, 6))
			g_ContractSubGsTable.fwcb_4 = ui.tableWidget->item(row, 6)->text();
		if (ui.tableWidget->item(row, 7))
			g_ContractSubGsTable.qtcb_4 = ui.tableWidget->item(row, 7)->text();
		
		rc = SqlTransaction("CreateCompanyServices");
		if (rc != SQLITE_OK)
		{
			return;
		}
	}

	rc = G::GetSqliteObj<SqliteObj>()->EndTransaction();
	if (rc != SQLITE_OK)
	{
		return;
	}

	G::GetkjObj<kj>()->InitOnceContractTable(g_ContractTable);
	close();
}

int ContractCreate::SqlTransaction(QString Type)
{
	int rc = 0;
	char* errMsg = 0;
	if ("CreateContractData" == Type)
	{
		rc = G::GetSqliteObj<SqliteObj>()->InsertContractTable(g_ContractTable);
	}
	else if ("CreateCompanyServices" == Type)
	{
		rc = G::GetSqliteObj<SqliteObj>()->InsertContractSubGsTable(g_ContractSubGsTable);
	}

	if (rc != SQLITE_OK)
	{
		fprintf(stderr, "SQL错误: %s\n", errMsg);
		sqlite3_free(errMsg);

		//2 回滚事务 出现错误
		sqlite3_exec(G::GetSqliteObj<SqliteObj>()->m_db, "ROLLBACK TRANSACTION;", 0, 0, &errMsg);
		return 1;
	}
	return SQLITE_OK;
}

QString ContractCreate::GetRadioButton(QWidget* groupBox)
{
	for(QObject * obj : groupBox->children())
	{
		// 检查子控件是否是 QRadioButton 或 QCheckBox
		if (QRadioButton* radioButton = qobject_cast<QRadioButton*>(obj))
		{
			// 处理单选按钮
			if (radioButton->isChecked())
			{
				return radioButton->text();
			}
		}
	}

	return QString();
}

void ContractCreate::NewAddGS()
{
	int CurrentRow = ui.tableWidget->rowCount();
	ui.tableWidget->insertRow(CurrentRow);

	m_ComboBox0 = new QComboBox;
	m_ComboBox0->setStyleSheet("QComboBox { border: node; }");
	m_ComboBox0->addItem("工商注册");
	m_ComboBox0->addItem("工商变更");
	m_ComboBox0->addItem("工商注销");
	m_ComboBox0->addItem("其他服务");
	m_ComboBox0->addItem("资质审批");
	m_ComboBox0->addItem("审计");
	m_ComboBox0->addItem("社保开户");
	m_ComboBox0->addItem("公积金开户");
	m_ComboBox0->addItem("申请一般纳税人");
	m_ComboBox0->addItem("补差");
	m_ComboBox0->addItem("知识产权服务");
	m_ComboBox0->addItem("个体工商户报税");
	m_ComboBox0->addItem("工商年报");
	m_ComboBox0->addItem("汇算清缴");
	m_ComboBox0->setEditable(true);
	m_ComboBox0->setCurrentIndex(-1);

	// 将按钮插入到指定单元格中
	ui.tableWidget->setCellWidget(CurrentRow, 0, m_ComboBox0);

	m_ComboBox1 = new QComboBox;
	m_ComboBox1->setStyleSheet("QComboBox { border: node; }");
	m_ComboBox1->setEditable(true);
	m_ComboBox1->setCurrentIndex(-1);
	ui.tableWidget->setCellWidget(CurrentRow, 1, m_ComboBox1);

	m_ComboBox4 = new QComboBox;
	m_ComboBox4->setStyleSheet("QComboBox { border: node; }");
	m_ComboBox4->addItem("先收款后服务");
	m_ComboBox4->addItem("先服务后收款");
	m_ComboBox4->setEditable(true);
	m_ComboBox4->setCurrentIndex(-1);
	ui.tableWidget->setCellWidget(CurrentRow, 4, m_ComboBox4);

	QLabel* Label8 = new QLabel("      删除");
	Label8->setStyleSheet("QLabel { color: rgb(67, 170, 248); }");
	ui.tableWidget->setCellWidget(CurrentRow, 8, Label8);
	
	// 连接 activated 信号到槽函数 onActivated
	connect(m_ComboBox0, static_cast<void (QComboBox::*)(const QString&)>(&QComboBox::currentIndexChanged), this, &ContractCreate::CurrentIndexChanged);
}

void ContractCreate::CurrentIndexChanged(const QString& name)
{
	//获取控件坐标找到在哪一行哪一列
	QComboBox* pButton = qobject_cast<QComboBox*>(sender());
	int x = pButton->frameGeometry().x();
	int y = pButton->frameGeometry().y();
	QModelIndex index = ui.tableWidget->indexAt(QPoint(x, y));
	int iRow = index.row();
	//int iCol = index.column();
	int iCol = 1;

	if (name == "工商注册")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("有限责任公司");
		m_ComboBox->addItem("分公司");
		m_ComboBox->addItem("个体工商户");
		m_ComboBox->addItem("外资工商");
		m_ComboBox->addItem("其他");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "工商变更")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("名称变更");
		m_ComboBox->addItem("法人变更");
		m_ComboBox->addItem("经营范围变更");
		m_ComboBox->addItem("地址变更");
		m_ComboBox->addItem("股权变更");
		m_ComboBox->addItem("注册资本变更");
		m_ComboBox->addItem("监事变更");
		m_ComboBox->addItem("章程变更");
		m_ComboBox->addItem("其他");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "工商注销")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("有限责任公司");
		m_ComboBox->addItem("分公司");
		m_ComboBox->addItem("个体工商户");
		m_ComboBox->addItem("外资公司");
		m_ComboBox->addItem("其他");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "其他服务")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("代开发票");
		m_ComboBox->addItem("香港公司");
		m_ComboBox->addItem("外资公司");
		m_ComboBox->addItem("银行开户");
		m_ComboBox->addItem("地址挂靠");
		m_ComboBox->addItem("公司转让");
		m_ComboBox->addItem("其他");
		m_ComboBox->addItem("补账");
		m_ComboBox->addItem("工商年报");
		m_ComboBox->addItem("高企认定申报");
		m_ComboBox->addItem("银行注销");
		m_ComboBox->addItem("核定");
		m_ComboBox->addItem("证照补办");
		m_ComboBox->addItem("社保、医保开户");
		m_ComboBox->addItem("公积金开户");
		m_ComboBox->addItem("汇算清缴");
		m_ComboBox->addItem("银行变更");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "资质审批")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("许可证办理");
		m_ComboBox->addItem("高企认证申请");
		m_ComboBox->addItem("食品经营许可证");
		m_ComboBox->addItem("出版物许可证");
		m_ComboBox->addItem("建筑劳务");
		m_ComboBox->addItem("烟草证");
		m_ComboBox->addItem("二类医疗器械许可证");
		m_ComboBox->addItem("三类医疗器械许可");
		m_ComboBox->addItem("人力资源、劳务派遣");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "审计")
	{	
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("审计报告");
		m_ComboBox->addItem("税审报告");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "社保开户")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "公积金开户")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "申请一般纳税人")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "补差")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "知识产权服务")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("商标申请");
		m_ComboBox->addItem("专利申请");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "个体工商户报税")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "工商年报")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
	else if (name == "汇算清缴")
	{
		QComboBox* m_ComboBox = new QComboBox;
		m_ComboBox->addItem("");
		m_ComboBox->setEditable(true);
		m_ComboBox->setCurrentIndex(-1);

		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(iRow, iCol, m_ComboBox);
	}
}

void ContractCreate::onItemClicked(int row, int column)
{
	if (column == 8)//删除
	{
		ui.tableWidget->removeRow(row);
	}

	if (column == 5)//服务地址
	{
		CityWid* temp = new CityWid;
		temp->exec();
		QString Shen = temp->m_currentShen;
		Shen += "/";
		QString Shi = temp->m_currentShi;
		Shi += "/";
		QString Qu = temp->m_currentQu;
		QString str = Shen + Shi + Qu;

		QTableWidgetItem* newItem = new QTableWidgetItem(str);
		ui.tableWidget->setItem(row, column, newItem);

		delete temp;
	}
}

void ContractCreate::showEvent(QShowEvent* event)
{
	//获取时间戳
	// 获取当前日期和时间
	QDateTime currentTime = QDateTime::currentDateTime();

	// 将当前日期和时间转换为 Unix 时间戳（毫秒）
	qint64 timestampMillis = currentTime.toMSecsSinceEpoch();
	ui.lineEdit_24->setText(QString::number(timestampMillis));

}
