#include "MyXml.h"
#include "GlobalObj.h"
#include "AccountingSubject.h"
#include <QListWidgetItem>
void MyXml::Init()
{
    std::wstring path(L".\\config\\小企业_科目表.xml");
	pugi::xml_parse_result result = m_doc.load_file(path.c_str(), pugi::parse_default, pugi::encoding_auto);

    //测试查询某个节点
    //QString str("222100109 转出多交增值税");
    //std::multimap<QString, QString> ret = QuertSoleAttributeNode(str);
}

bool MyXml::for_each(pugi::xml_node& node)
{
    if (m_QuertNodeState)
    {
        //查询所有节点
        QString km = node.attribute("name").value();
        QString fx = node.attribute("direction").value();
        QString temp = km + "+" + fx;
        m_AllKM.insert(std::make_pair(km, temp));
    }
    else
    {
        //查询所有节点,如果有子节点，就不显示父节点
        if (!node.first_child())
        {
            m_ShowStr << node.attribute("name").value();
            
            //筛选 损益 类科目
            QString Name = node.attribute("name").value();
            QString Direction = node.attribute("direction").value();
            m_SunyiContainer.insert(std::make_pair(Name, Direction));
        }
    }

    return true; // 继续遍历
}

/*科目 某个 tab 查询【某个类型】全部子节点 不包含父节点
    这个接口根据用户鼠标 tab 切换，查询不同的类型科目，每次都会查询一次
    如果用户增加了科目，是不用做一次查询
    如果在程序打开录凭证界面，一次性把所有类型都查询出来，后面随着科目增加，会影响性能，速度变慢
*/
QStringList& MyXml::QueryAllChildNode(QString& Type)
{
    m_ShowStr.clear();
    m_SunyiContainer.clear();
    pugi::xml_node tool0 = m_doc.child("Root");
    for (pugi::xml_node tool : tool0)
    {
        QString str = tool.attribute("type").value();
        if (str == Type)
        {
            MyXml* temp = G::GetMyXmlObj<MyXml>();
            tool.traverse(*temp);
            break;
        }
    }

    return m_ShowStr;
}

//科目 全部 查询全部类型子节点 不包含父节点
void MyXml::QueryAllTypeChildNode(QStringList& nListData)
{
    m_ShowStr.clear();

    pugi::xml_node tool0 = m_doc.child("Root");
    for (pugi::xml_node tool : tool0)
    {
        MyXml* temp = G::GetMyXmlObj<MyXml>();
        tool.traverse(*temp);
    }
    nListData = m_ShowStr;
}

std::map<QString, QString>& MyXml::QuertAllNode()
{
    m_QuertNodeState = true;

    m_AllKM.clear();

    pugi::xml_node tool0 = m_doc.child("Root");
    for (pugi::xml_node tool : tool0)
    {
        MyXml* temp = G::GetMyXmlObj<MyXml>();
        tool.traverse(*temp);
    }
    m_QuertNodeState = false;
    return m_AllKM;
}

std::multimap<QString, QString> MyXml::QuertSoleAttributeNode(QString& name)
{
    QString path;
    path.sprintf("//Node[@name='%s']",name.toStdString().c_str());
    pugi::xpath_node_set nodes = m_doc.select_nodes(path.toStdString().c_str());
    std::multimap<QString, QString> TempMap;
    for (pugi::xpath_node_set::const_iterator it = nodes.begin(); it != nodes.end(); ++it)
    {
        pugi::xml_node node = it->node();
        TempMap.insert(std::make_pair(node.attribute("name").value(), node.attribute("direction").value()));
    }
    return TempMap;
}