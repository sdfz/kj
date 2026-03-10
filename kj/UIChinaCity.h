#pragma once

#include <QObject>
#include <QDomDocument>
#include <QFile>
#include <QMap>
#include <QList>
class UIChinaCity  : public QObject
{
	Q_OBJECT

public:
	UIChinaCity(QObject *parent = nullptr);

	~UIChinaCity();

	void Init();

	void disposeCityList();

	struct CityInfo
	{
		QString cityName;                   // 城市名字
		QList<QString> regionName;          // 城市下的区的名字
	};

	// 获取所有的省份
	QList<QString> getProvinceName(void);

	// 获取某个省下的所有的城市
	QList<QString> getCitysName(QString);

	// 获取某个省下的某个市下的所有的县
	QList<QString> getRegionsName(QString, QString);

	QMap<QString, QList<CityInfo>> m_ChinaCityInfo;
};
