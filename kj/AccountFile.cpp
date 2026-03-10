#include "AccountFile.h"
#include <QFileDialog>
#include <QMessageBox>
#include <QDateTime>
#include <QLabel>
#include <QPushButton>
#include <qDebug>
#include "GlobalObj.h"
AccountFile::AccountFile(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);
	setWindowFlags(Qt::CustomizeWindowHint | Qt::WindowCloseButtonHint);
	ui.tableWidget->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
	ui.tableWidget->horizontalHeader()->resizeSection(0, 380);
	ui.tableWidget->horizontalHeader()->resizeSection(1, 50);
	ui.tableWidget->horizontalHeader()->resizeSection(2, 50);
}

AccountFile::~AccountFile()
{}

void AccountFile::Init()
{
	//凭证图片上传
	connect(ui.pushButton, &QPushButton::clicked, this, &AccountFile::UploadPicture);
	//凭证图片下载和删除
	connect(ui.tableWidget, &QTableWidget::cellClicked, this, &AccountFile::onPictureDelete);
}

void AccountFile::UploadPicture()
{
	QString fileName = QFileDialog::getOpenFileName(
		this,
		tr("open a file."),
		QDir::homePath(),
		tr("图片(*.png *jpg *jpeg)"));
	if (fileName.isEmpty())
	{
		QMessageBox::warning(this, "Warning!", "Failed to open the video!");
	}
	else
	{
		int row = ui.tableWidget->rowCount(); // 获取当前行数
		ui.tableWidget->insertRow(row); // 在最后插入一行

		// 指定目标文件夹  + AccountFile
		QString CreateAttachedImgDirectory = "database/Img/CertificateFile";

		//如果文件夹不存在就创建
		QDir dir;
		if (!dir.exists(CreateAttachedImgDirectory))
		{
			if (!dir.mkpath(CreateAttachedImgDirectory))
			{
				qDebug() << "Failed to create directory:" << CreateAttachedImgDirectory;
			}
		}

		//时间戳 每次录一次凭证只生成一次，作为当前凭证附件的唯一ID，需要用一个状态控制,点提交获取录凭证界面显示 SjcState = true
		if (m_SjcState)
		{
			m_SjcState = false;
			// 指定目标文件夹 + 时间戳
			QDateTime now = QDateTime::currentDateTime();
			m_sjcID = now.toString("yyyyMMddHHmmss");
		}
		
		//增加账套表ID
		QString ztID = G::GetAccountObj<Account>()->m_CreateCertificate->m_tyshxydmID;
		QString CreateHtbhDirectory = "database/Img/CertificateFile/" + ztID + "/" + m_sjcID + "/";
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
		ui.tableWidget->setItem(row, 0, newItem);

		newItem->setFlags(newItem->flags() & (~Qt::ItemIsEditable));
		newItem->setFlags(Qt::NoItemFlags);

		//插入下载
		QLabel* Download = new QLabel("  下载");
		Download->setStyleSheet("QLabel { color: rgb(67, 170, 248); }");
		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(row, 1, Download);

		//插入删除
		QLabel* Delete = new QLabel("  删除");
		Delete->setStyleSheet("QLabel { color: rgb(67, 170, 248); }");
		// 将按钮插入到指定单元格中
		ui.tableWidget->setCellWidget(row, 2, Delete);
	}
}

QString AccountFile::copyFileToDestination(const QString& sourceFilePath, const QString& destinationDirectory)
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

void AccountFile::onPictureDelete(int row, int column)
{
	if (column == Download)
	{
		//下载弹出对话框，选择保持路径，图片路径在 第 0 列，直接去路径就可以了
		QString fileName = QFileDialog::getSaveFileName(this, "选择", "./", "图片(*.png *jpg *jpeg)");

		QTableWidgetItem* item = ui.tableWidget->item(row, 0);
		QString path = item->text();//实例化对象保存文件

		QFile f(path);
		if (!f.open(QFile::ReadOnly))   //以写形式打开
		{
			return;
		}

		// 读取文件内容到 QByteArray
		QByteArray fileContent = f.readAll();
		f.close();
		if (fileContent.isEmpty())
		{
			qDebug() << "Failed to read file content.";
			return;
		}

		QFile destinationFile(fileName);
		if (!destinationFile.open(QIODevice::WriteOnly))
		{
			qDebug() << "Cannot open destination file for writing:" << fileName;
			return ;
		}
		//写入文件流
		destinationFile.write(fileContent);
		destinationFile.close();
	}
	if (column == Delete)
	{
		ui.tableWidget->removeRow(row);
	}
}

void AccountFile::showEvent(QShowEvent* event)
{
}
