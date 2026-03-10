#pragma once
#include <map>
#include <QString>
#include <QStringList>
#include ".\ThirdPartyLib\xml\pugixml.hpp"

class MyXml:pugi::xml_tree_walker
{
public:
	void Init();
	virtual bool for_each(pugi::xml_node& node);

	//查询【某个类型】全部子节点 不包含父节点
	QStringList&  QueryAllChildNode(QString& Type);

	//查询全部类型子节点 不包含父节点
	void QueryAllTypeChildNode(QStringList& nListData);

	//查询所有父子节点
	std::map<QString, QString>& QuertAllNode();

	//通过属性查询某个节点,只要属性相同都会查询出来，一般 xml 通过属性 name 区分(name是唯一编号)，
	std::multimap<QString, QString> QuertSoleAttributeNode(QString& name);

	//增加节点
	
	// 删除节点
	
	// 修改节点
	

public:
	pugi::xml_document m_doc;
	bool m_QuertNodeState = false;
	QStringList m_ShowStr;
	std::map<QString, QString> m_SunyiContainer;//损益容器 存放科目 方向
	std::map<QString, QString> m_AllKM;//所有科目
};

