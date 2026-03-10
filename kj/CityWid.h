#pragma once

#include <QDialog>
#include "ui_CityWid.h"
#include "GlobalObj.h"
class CityWid : public QDialog
{
	Q_OBJECT

public:
	CityWid(QWidget *parent = nullptr);

	~CityWid();

	void CurrentIndexShen(const QString& name);

	void CurrentIndexShi(const QString& name);

	void CurrentIndexQu(const QString& name);

	void ok();

public:
	Ui::CityWidClass ui;
	QString m_currentShen;
	QString m_currentShi;
	QString m_currentQu;
};
