#include "CityWid.h"

CityWid::CityWid(QWidget *parent)
	: QDialog(parent)
{
	ui.setupUi(this);

	//默认初始化省
	ui.comboBox->addItems(G::GetUIChinaCityObj<UIChinaCity>()->getProvinceName());
	ui.comboBox->setEditable(true);
	ui.comboBox->setCurrentIndex(-1);

	connect(ui.pushButton, &QPushButton::clicked, this, &CityWid::ok);

	// 连接 activated 信号到槽函数 onActivated
	connect(ui.comboBox, static_cast<void (QComboBox::*)(const QString&)>(&QComboBox::currentIndexChanged), this, &CityWid::CurrentIndexShen);
	connect(ui.comboBox_2, static_cast<void (QComboBox::*)(const QString&)>(&QComboBox::currentIndexChanged), this, &CityWid::CurrentIndexShi);
	connect(ui.comboBox_3, static_cast<void (QComboBox::*)(const QString&)>(&QComboBox::currentIndexChanged), this, &CityWid::CurrentIndexQu);
}

CityWid::~CityWid()
{}

void CityWid::CurrentIndexShen(const QString& name)
{
	m_currentShen = ui.comboBox->currentText();
	ui.comboBox_2->clear();
	ui.comboBox_2->addItems(G::GetUIChinaCityObj<UIChinaCity>()->getCitysName(m_currentShen));
}

void CityWid::CurrentIndexShi(const QString& name)
{
	m_currentShi = ui.comboBox_2->currentText();
	ui.comboBox_3->clear();
	ui.comboBox_3->addItems(G::GetUIChinaCityObj<UIChinaCity>()->getRegionsName(m_currentShen, m_currentShi));
}

void CityWid::CurrentIndexQu(const QString& name)
{
	m_currentQu = ui.comboBox_3->currentText();
}

void CityWid::ok()
{
	close();
}
