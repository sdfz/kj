#pragma once
#include "sqlite3.h"
#include <Windows.h>
#include <qstring.h>
#include "GlobalObj.h"
#include <vector>

class ContractTable;
class ContractSubGsTable;
class LedgerTable;

class CertificateHead;
class CertificateBody;
class QueryPzHeadAndBody;
class SqliteObj
{
public:
	SqliteObj();
	void Init();
	sqlite3* CreateSql(QString path = nullptr);
	sqlite3* CreateSqlPz(QString path);
	void closeSql();
	void CreateTable();

	// 全局数据库表删除账套表数据的数据
	bool gDeleteAccount(QString obj);

	//用户表
	void InsertUserTable(const TCHAR* name, const char* phone);

	//合同表
	int InsertContractTable(ContractTable& obj);

	//查询合同表ID，通过合同编号唯一ID查询,返回ID
	QString QueryContractTableID(QString obj);

	//通过合同表ID，找到当前 ID 行数据
	QString QueryContractIDRow(ContractTable& OutObj,QString nID);

	//查询所有合同表数据,每次只查询10条
	void QueryContractAllDataTable(std::vector<ContractTable>* obj,int nOffset);

	//工商服务表
	int InsertContractSubGsTable(ContractSubGsTable& obj);
	
	//工商服务表字段里面有保持合同表的ID，通过传进来的合同表ID，遍历数据
	void QueryContractSubGsTable(std::vector<ContractSubGsTable>& OutObj, QString nID);

	//插入账套数据
	int InsertAccountTable(LedgerTable& obj);

	//查询账套数据
	int QueryAccountDataTable(std::vector<LedgerTable>* OutObj, int nOffset);

	//增加 certificate 录凭证head数据
	int AddCertificateHead(CertificateHead& obj);

	//增加 certificate 录凭证body数据
	int AddCertificateBody(std::vector<CertificateBody>& obj);

	//通过账套统一社会信用码查询账套ID
	int SqliteObj::QueryAccountTableID(QString name);

	//根据账套ID 获取当前 【年 / 月】，如果有凭证号，返回最大凭证号，没有返回 1
	void QueryCertificateH(QString AccountID, QString& OutH);

	void QueryCertificate(QString pId, std::vector<QueryPzHeadAndBody>& obj);

	//根据账套ID  日期
	void QueryIdDate(int nID, QString& nDate, OUT std::vector<QString>& nData);

	//事务
	int BeginTransaction();

	virtual int SqlTransaction(QString Type);

	int EndTransaction();

	sqlite3* m_db; // 合同数据库 / 账套数据库
	sqlite3* m_pz; // 账套里面的 凭证 数据库
};

