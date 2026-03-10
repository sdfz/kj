#pragma once
#include <qstring.h>
#include <QWidget>
#include <qfile.h>
#include <mutex>
#include <Windows.h>
#include <QDateTime>
#include <QTextStream>
#include <qdebug.h>
#include "kj.h"
#include "UIChinaCity.h"
#include "SqliteObj.h"
#include "Account.h"
#include <vector>

#define CREATE_T_OBJ_SHOW(TYPE)\
    m_##TYPE = std::make_shared<TYPE>();\
    ui.widget->layout()->addWidget(m_##TYPE.get());\
    m_##TYPE->show();\
    m_AllWid.push_back(m_##TYPE.get());\

#define CREATE_T_OBJ_HIDE(TYPE)\
    m_##TYPE = std::make_shared<TYPE>();\
    ui.widget->layout()->addWidget(m_##TYPE.get());\
    m_##TYPE->hide();\
    m_AllWid.push_back(m_##TYPE.get());\


void WriteHeartBeatLog(QString strTemp, QString strName = NULL);
void WriteLog(QString strTemp, QString strName = NULL);

class MyLock
{
public:
    HANDLE mutex;
    MyLock();
    ~MyLock();
};

class ContractTable
{
public:
    QString gsmc_1;//公司名称
    QString khbh_1;//客户编号
    QString mrlxr_1;//默认联系人
    QString mrlxfs_1;//默认联系方式
    QString khly_1;//客户来源

    QString htbh_2;//合同编号
    QString qyrq_2;//签约日期
    QString htje_2;//合同金额
    QString ywy_2;//业务员

    QString fwxm_3;//服务项目
    QString fwqxy_3;//服务期限(月)
    QString yfwf_3;//月服务费
    QString fwksrq_3;//服务开始日期
    QString fwjsrq_3;//服务结束日期
    QString zbf_3;//账本费
    QString zsyf_3;//赠送月份
    QString zkje_3;//折扣金额
    QString fwcb_3;//服务成本
    QString zwzj_3;//服务总价
    QString sjyfwf_3;//实际月服务费
    QString skfs_3;//收款方式
    QString skzq_3;//收款周期
    QString qtcb_3;//其他成本

    QString bz_5;//备注
    QString imgPathAll_5;//附件图片路径
};   
extern ContractTable g_ContractTable;

class ContractSubGsTable
{
public:
    QString ContractTableID;//合同表ID
    QString fwlx_4;//服务类型
    QString fwxm_4;//服务项目
    QString fwqx_4;//服务期限
    QString fwzj_4;//服务总价
    QString skfs_4;//收款方式
    QString fwdq_4;//服务地区
    QString fwcb_4;//服务成本
    QString qtcb_4;//其他成本
};
extern ContractSubGsTable g_ContractSubGsTable;

class LedgerTable
{
public:
    QString zt_dwmc;//单位名称
    QString zt_ztqyny;//账套启用年月
    QString zt_tyshxydm;//统一社会信用代码
    QString zt_kjzz;//会计准则
    QString zt_hy;//行业
    QString zt_zzszl;//增值税种类
    QString zt_pzsh;//凭证审核
};
extern LedgerTable g_LedgerTable;

class CertificateHead
{
public:
	QString pz_zt_tyshxydm;//凭证头 统一社会信用代码ID
    QString pz_pzz;//凭证字
    int pz_h;//号
    QString pz_rq;//日期
    QString pz_dj;//单据
    QString pz_fj;//附件
    QString pz_bz;//备注
};
extern CertificateHead g_CertificateHead;

class CertificateBody
{
public:
	QString pz_pzz;//凭证字 CertificateHead 里面的字段，一般录凭证都是 "记" 选项
	int pz_h;//号 凭证头里面的字段，查询的时候使用号查询，这个号是唯一标识
	QString pzBody_zy;//摘要
	QString pzBody_km;//科目
	QString pzBody_jf;//借方
	QString pzBody_df;//贷方
};
extern std::vector<CertificateBody> g_CertificateBody;

class QueryPzHeadAndBody
{
public:
	QString pz_zt_tyshxydm;//凭证头 统一社会信用代码ID
	QString pz_pzz;//凭证字
	int pz_h;//号
	QString pz_rq;//日期
	QString pz_dj;//单据
	QString pz_fj;//附件
	QString pz_bz;//备注
	
	std::vector<CertificateBody> m_CertificateBody;
};
extern std::vector<QueryPzHeadAndBody> g_QueryPzHeadAndBody;


namespace G
{
    //不要在构造函数里面创建对象(除非你很清除整个对象的创建次序)
    //会出现A B 对象都是第一次创建，都是构造函数里面初始化，会导致递归递归调用创建，程序崩溃
    //处理方案，在每个对象成员里面，增加一个 Init 初始化成员函数，每次创建完一个对象，马上调用Init() 就不会出现相互在构造函数里面调用情况了
    template<class T>
    T* GetkjObj(bool resizeEnable = true, bool shadowBorder = true, bool winNativeEvent = true, QWidget* parent = nullptr)
    {
        static T* g_KjObj = nullptr;
        MyLock t;
        if (g_KjObj == nullptr)
        {
            g_KjObj = new T(resizeEnable, shadowBorder, winNativeEvent, parent);
            g_KjObj->Init();
        }
        return g_KjObj;
    };
    
    template<class T>
    T* GetUIChinaCityObj()
    {
        static T* g_UIChinaCityObj = nullptr;
        MyLock t;
        if (g_UIChinaCityObj == nullptr)
        {
            g_UIChinaCityObj = new T();
            g_UIChinaCityObj->Init();
        }
        return g_UIChinaCityObj;
    };

    template<class T>
    T* GetSqliteObj()
    {
        static T* g_SqliteObj = nullptr;
        MyLock t;
        if (g_SqliteObj == nullptr)
        {
            g_SqliteObj = new T();
            g_SqliteObj->Init();
        }
        return g_SqliteObj;
    };

    template<class T>
    T* GetAccountObj(bool resizeEnable = true, bool shadowBorder = true, bool winNativeEvent = true, QWidget* parent = nullptr)
    {
        static T* g_AccountObj = nullptr;
        MyLock t;
        if (g_AccountObj == nullptr)
        {
            g_AccountObj = new T(resizeEnable, shadowBorder, winNativeEvent, parent);
            g_AccountObj->Init();
        }
        return g_AccountObj;
    };
    
    template<class T>
    T* GetContractCreateObj()
    {
        static T* g_ContractCreateObj = nullptr;
        MyLock t;
        if (g_ContractCreateObj == nullptr)
        {
            g_ContractCreateObj = new T();
            g_ContractCreateObj->Init();
        }
        return g_ContractCreateObj;
    };

    template<class T>
    T* GetAccountingSubjectObj(QWidget* parent = nullptr)
    {
        static T* g_AccountingSubjectObj = nullptr;
        MyLock t;
        if (g_AccountingSubjectObj == nullptr)
        {
            g_AccountingSubjectObj = new T(parent);
            g_AccountingSubjectObj->Init();
        }
        return g_AccountingSubjectObj;
    };
    
    template<class T>
    T* GetMyXmlObj()
    {
        static T* g_MyXmlObj = nullptr;
        MyLock t;
        if (g_MyXmlObj == nullptr)
        {
            g_MyXmlObj = new T();
            g_MyXmlObj->Init();
        }
        return g_MyXmlObj;
    };

    template<class T>
    T* GetAccountFileObj()
    {
        static T* g_AccountFileObj = nullptr;
        MyLock t;
        if (g_AccountFileObj == nullptr)
        {
            g_AccountFileObj = new T();
            g_AccountFileObj->Init();
        }
        return g_AccountFileObj;
    };

};

QString convertToChineseAmount(double amount);