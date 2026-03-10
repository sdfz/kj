#pragma once

#include <QtWidgets\QDialog>
#include <QComboBox>
#include "ui_ContractCreate.h"
#include "GlobalObj.h"
#include <QMouseEvent>
#include "CityWid.h"
#include "SqliteObj.h"
#include <QFileDialog>
#include <QMessageBox>

class ContractCreate : public QDialog,public SqliteObj
{
	Q_OBJECT

public:
	ContractCreate(QDialog*parent = nullptr);

	~ContractCreate();

	void Init();

	void ok();

	QString GetRadioButton(QWidget* groupBox);

	void NewAddGS();

	void CurrentIndexChanged(const QString& name);

	void onItemClicked(int row, int column);

	void UploadImg();

	void onImgDelete(int row, int column);

	QString copyFileToDestination(const QString& sourceFilePath, const QString& destinationDirectory);

	int SqlTransaction(QString Type);

protected:
	//窗口每次显示调用的事件
	void showEvent(QShowEvent* event) override;
private:
	Ui::ContractCreateClass ui;
	QComboBox* m_ComboBox0;
	QComboBox* m_ComboBox1;
	QComboBox* m_ComboBox4;
};