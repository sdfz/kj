#include "SqliteObj.h"

SqliteObj::SqliteObj()
{
    CreateSql("test.db");
    CreateTable();
}

sqlite3* SqliteObj::CreateSql(QString path)
{
	// 打开 / 创建数据库文件（如果不存在则创建）
	// 如果 test.db 不存在，会自动创建
    int rc = sqlite3_open(path.toStdString().c_str(), &m_db);
    if (rc != SQLITE_OK)
    {
        qDebug() << "无法打开数据库:" << sqlite3_errmsg(m_db);
        sqlite3_close(m_db);
        return NULL;
    }

    sqlite3_key(m_db, "1993", 4);//设置密码

    return m_db;
}

bool SqliteObj::gDeleteAccount(QString obj)
{
	sqlite3_stmt* res;
	int rc;

	// 准备SQL语句
	char insertSql[1024] = { 0 };
	snprintf(insertSql, sizeof(insertSql), "DELETE FROM account WHERE zt_tyshxydm = '%s'", obj.toStdString().c_str());
	rc = sqlite3_prepare_v2(m_db, insertSql, -1, &res, NULL);
	if (rc != SQLITE_OK)
	{
		fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_db));
		sqlite3_close(m_db);
		return false;
	}

	// 执行删除
	char* errMsg = nullptr;
	rc = sqlite3_step(res);
	if (rc != SQLITE_DONE) 
	{
		fprintf(stderr, "删除执行失败: %s\n", sqlite3_errmsg(m_db));

		sqlite3_free(errMsg);

		//2 回滚事务 出现错误
		sqlite3_exec(m_db, "ROLLBACK TRANSACTION;", 0, 0, &errMsg);
		
		sqlite3_finalize(res);
		sqlite3_close(m_db);
		return false;
	}

	// 重置语句以便再次使用
	sqlite3_reset(res);

	// 销毁编译好的语句
	sqlite3_finalize(res);
	return true;
}

sqlite3* SqliteObj::CreateSqlPz(QString path)
{
	// 打开 / 创建数据库文件（如果不存在则创建）
	// 如果 test.db 不存在，会自动创建
	char* errMsg = nullptr;
	int rc = sqlite3_open(path.toStdString().c_str(), &m_pz);
	if (rc != SQLITE_OK)
	{
		qDebug() << "无法打开数据库:" << sqlite3_errmsg(m_pz);
		sqlite3_close(m_pz);
		return NULL;
	}

	sqlite3_key(m_pz, "1993", 4);//设置密码

	//***** 创建 certificateHead 录凭证表头有没有创建，没有就创建 *****  
	do
	{
		const char* CreateCertificateHead = "CREATE TABLE IF NOT EXISTS certificateHead \
		(ID INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL UNIQUE, \
        pz_zt_tyshxydm TEXT,pz_pzz TEXT,pz_h INTEGER,pz_rq TEXT,pz_dj TEXT,pz_fj TEXT,pz_bz TEXT);";

		rc = sqlite3_exec(m_pz, CreateCertificateHead, NULL, 0, &errMsg);
		if (rc != SQLITE_OK)
			break;

		const char* CreateCertificateBody = "CREATE TABLE IF NOT EXISTS certificateBody \
		(ID INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL UNIQUE, \
        pz_pzz TEXT,pz_h INTEGER,pzBody_zy TEXT,pzBody_km INTEGER,pzBody_jf TEXT,pzBody_df TEXT);";

		rc = sqlite3_exec(m_pz, CreateCertificateBody, NULL, 0, &errMsg);
		if (rc != SQLITE_OK)
			break;
	} while (false);
	
	if (rc != SQLITE_OK)
	{
		return nullptr;
	}
		
	return m_pz;
}

// 关闭数据库连接
void SqliteObj::closeSql()
{
    if (m_db)
    {
        sqlite3_close(m_db);
    }

	if (m_pz)
	{
		sqlite3_close(m_pz);
	}
}

// 创建表
void SqliteObj::CreateTable()
{
    char* errMsg;
    do
    {
        //创建唯一id 自动增加,不清楚sql语句，可以打开DB Browser for SQLite 软件，创建一个表查看 Sql 语句

        //***** 创建 user 表 以后使用*****
        const char* CreateUserTable = "CREATE TABLE IF NOT EXISTS user (ID INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL UNIQUE, name TEXT, phone TEXT);";
        int rc = sqlite3_exec(m_db, CreateUserTable, NULL, 0, &errMsg);
        if (rc != SQLITE_OK)
        {
            break;
        }

        //***** 创建 contract 合同表 *****
        const char* CreateContractTable = "CREATE TABLE IF NOT EXISTS contract (ID INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL UNIQUE, \
        gsmc_1 TEXT, khbh_1 TEXT,mrlxr_1 TEXT,mrlxfs_1 TEXT,khly_1 TEXT,\
        htbh_2 TEXT, qyrq_2 TEXT,htje_2 TEXT,ywy_2 TEXT,\
        fwxm_3 TEXT, fwqxy_3 TEXT, yfwf_3 TEXT, fwksrq_3 TEXT, fwjsrq_3 TEXT, zbf_3 TEXT,zsyf_3 TEXT,zkje_3 TEXT,fwcb_3 TEXT,zwzj_3 TEXT,sjyfwf_3 TEXT,skfs_3 TEXT,skzq_3 TEXT,qtcb_3 TEXT,\
        bz_5 TEXT,imgPathAll_5 TEXT\
         );";

        rc = sqlite3_exec(m_db, CreateContractTable, NULL, 0, &errMsg);
        if (rc != SQLITE_OK)
        {
            break;
        }

        //***** 创建 contractSubGs 表 *****  工商服务表，contract 的子表
        const char* CreateContractSubGsTable = "CREATE TABLE IF NOT EXISTS contractSubGs (ID INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL UNIQUE, \
        contractTabID_4 TEXT,fwlx_4 TEXT,fwxm_4 TEXT,fwqx_4 TEXT,fwzj_4 TEXT,skfs_4 TEXT,fwdq_4 TEXT,fwcb_4 TEXT,qtcb_4 TEXT);";

        rc = sqlite3_exec(m_db, CreateContractSubGsTable, NULL, 0, &errMsg);
        if (rc != SQLITE_OK)
        {
            break;
        }

        //***** 创建 account 账套表 ***** 
        const char* CreateAccountSetTable = "CREATE TABLE IF NOT EXISTS account (ID INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL UNIQUE, \
        zt_dwmc TEXT,zt_ztqyny TEXT,zt_tyshxydm TEXT,zt_kjzz TEXT,zt_hy TEXT,zt_zzszl TEXT,zt_pzsh TEXT);";

        rc = sqlite3_exec(m_db, CreateAccountSetTable, NULL, 0, &errMsg);
        if (rc != SQLITE_OK)
        {
            break;
        }

        
    } while (false);
    
    qDebug() << "无法创建表:" << errMsg;
    sqlite3_free(errMsg);
}

// 插入 user 数据
void SqliteObj::InsertUserTable(const TCHAR* name, const char* phone)
{
    char insertSql[100];
    snprintf(insertSql, sizeof(insertSql), "INSERT INTO user (name, phone) VALUES ('%s', '%s'); ", name, phone);

    char* errMsg;
    int rc = sqlite3_exec(m_db, insertSql, NULL, 0, &errMsg);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "无法插入数据: %s\n", errMsg);
        sqlite3_free(errMsg);
    }
    else
    {
        printf("数据插入成功\n");
    }
}

QString SqliteObj::QueryContractTableID(QString obj)
{
    sqlite3_stmt* res;
    int rc;

    // 准备SQL语句
    char insertSql[1024] = { 0 }; 
    snprintf(insertSql, sizeof(insertSql), "SELECT ID FROM contract WHERE htbh_2 = '%s'", obj.trimmed().toStdString().c_str());
    rc = sqlite3_prepare_v2(m_db, insertSql, -1, &res, NULL);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_db));
        sqlite3_close(m_db);
        return "0";
    }

    QString RetID;
    // 执行查询
    while (sqlite3_step(res) == SQLITE_ROW)
    {
        // 获取ID列的值
        int id = sqlite3_column_int(res, 0);
        RetID = QString::number(id);
    }

    // 重置语句以便再次使用
    sqlite3_reset(res);

    // 销毁编译好的语句
    sqlite3_finalize(res);

    return RetID;
}

QString SqliteObj::QueryContractIDRow(ContractTable& OutObj,QString nID)
{
    sqlite3_stmt* res;
    int rc;

    // 准备SQL语句
    char insertSql[1024] = { 0 };
    snprintf(insertSql, sizeof(insertSql), "SELECT* FROM contract WHERE ID = '%s'", nID.trimmed().toStdString().c_str());
    rc = sqlite3_prepare_v2(m_db, insertSql, -1, &res, NULL);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_db));
        sqlite3_close(m_db);
        return "0";
    }

    // 逐行处理查询结果
    while (sqlite3_step(res) == SQLITE_ROW)
    {
        OutObj.gsmc_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 1)));
        OutObj.khbh_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 2)));
        OutObj.mrlxr_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 3)));
        OutObj.mrlxfs_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 4)));
        OutObj.khly_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 5)));
                     
        OutObj.htbh_2 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 6)));
        OutObj.qyrq_2 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 7)));
        OutObj.htje_2 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 8)));
        OutObj.ywy_2 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 9)));
                     
        OutObj.fwxm_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 10)));
        OutObj.fwqxy_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 11)));
        OutObj.yfwf_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 12)));
        OutObj.fwksrq_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 13)));
        OutObj.fwjsrq_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 14)));
        OutObj.zbf_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 15)));
        OutObj.zsyf_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 16)));
        OutObj.zkje_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 17)));
        OutObj.fwcb_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 18)));
        OutObj.zwzj_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 19)));
        OutObj.sjyfwf_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 20)));
        OutObj.skfs_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 21)));
        OutObj.skzq_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 22)));
        OutObj.qtcb_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 23)));
                     
        OutObj.bz_5 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 24)));
        OutObj.imgPathAll_5 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 25)));
    }

    // 重置语句以便再次使用
    sqlite3_reset(res);

    // 销毁编译好的语句
    sqlite3_finalize(res);

    return "";
}

void SqliteObj::QueryContractAllDataTable(OUT std::vector<ContractTable>* OutObj,  int nOffset)
{
    sqlite3_stmt* res;
    int rc;

    int limit = 10; // 每次查询的行数
    int offset = nOffset; // 开始查询的行偏移量

    // 准备SQL语句
    char insertSql[1024] = { 0 };
    snprintf(insertSql, sizeof(insertSql), "SELECT * FROM contract LIMIT %d OFFSET %d", limit, offset);
    rc = sqlite3_prepare_v2(m_db, insertSql, -1, &res, NULL);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_db));
        sqlite3_close(m_db);
        return;
    }
    // 逐行处理查询结果
    while (sqlite3_step(res) == SQLITE_ROW)
    {
        ContractTable obj;
        obj.gsmc_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 1)));
        obj.khbh_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 2)));
        obj.mrlxr_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 3)));
        obj.mrlxfs_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 4)));
        obj.khly_1 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 5)));

        obj.htbh_2 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 6)));
        obj.qyrq_2 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 7)));
        obj.htje_2 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 8)));
        obj.ywy_2 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 9)));

        obj.fwxm_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 10)));
        obj.fwqxy_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 11)));
        obj.yfwf_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 12)));
        obj.fwksrq_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 13)));
        obj.fwjsrq_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 14)));
        obj.zbf_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 15)));
        obj.zsyf_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 16)));
        obj.zkje_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 17)));
        obj.fwcb_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 18)));
        obj.zwzj_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 19)));
        obj.sjyfwf_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 20)));
        obj.skfs_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 21)));
        obj.skzq_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 22)));
        obj.qtcb_3 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 23)));

        obj.bz_5 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 24)));
        obj.imgPathAll_5 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 25)));

        OutObj->push_back(obj);
    }

    sqlite3_reset(res);
    sqlite3_finalize(res);
    return;
}

// 合同表 插入 contract 数据
int SqliteObj::InsertContractTable(ContractTable& obj)
{
    char insertSql[4096] = {0};
    snprintf(insertSql, sizeof(insertSql), "INSERT INTO contract \
        (\
        gsmc_1, khbh_1,mrlxr_1,mrlxfs_1,khly_1,\
        htbh_2,qyrq_2,htje_2,ywy_2,\
        fwxm_3,fwqxy_3,yfwf_3,fwksrq_3,fwjsrq_3,zbf_3,zsyf_3,zkje_3,fwcb_3,zwzj_3,sjyfwf_3,skfs_3,skzq_3,qtcb_3,\
        bz_5,imgPathAll_5\
         )\
        VALUES \
        (\
        '%s', '%s','%s', '%s','%s', \
        '%s', '%s','%s', '%s',\
        '%s','%s','%s','%s','%s','%s','%s','%s','%s','%s','%s','%s','%s','%s',\
         '%s','%s'\
        ); ", obj.gsmc_1.toStdString().c_str(), obj.khbh_1.toStdString().c_str(), obj.mrlxr_1.toStdString().c_str(), obj.mrlxfs_1.toStdString().c_str(), obj.khly_1.toStdString().c_str(),
        obj.htbh_2.toStdString().c_str(), obj.qyrq_2.toStdString().c_str(), obj.htje_2.toStdString().c_str(), obj.ywy_2.toStdString().c_str(),
        obj.fwxm_3.toStdString().c_str(), obj.fwqxy_3.toStdString().c_str(), obj.yfwf_3.toStdString().c_str(), obj.fwksrq_3.toStdString().c_str(), obj.fwjsrq_3.toStdString().c_str(), obj.zbf_3.toStdString().c_str(), obj.zsyf_3.toStdString().c_str(), obj.zkje_3.toStdString().c_str(), obj.fwcb_3.toStdString().c_str(), obj.zwzj_3.toStdString().c_str(), obj.sjyfwf_3.toStdString().c_str(), obj.skfs_3.toStdString().c_str(), obj.skzq_3.toStdString().c_str(), obj.qtcb_3.toStdString().c_str(),
        obj.bz_5.toStdString().c_str(), obj.imgPathAll_5.toStdString().c_str());

    char* errMsg;
    int rc = sqlite3_exec(m_db, insertSql, NULL, 0, &errMsg);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "无法插入数据: %s\n", errMsg);
        sqlite3_free(errMsg);
        return rc;
    }
    else
    {
        printf("数据插入成功\n");
    }
    return SQLITE_OK;
}

//工商表是合同表的子表 插入 contractSubGs 数据
int SqliteObj::InsertContractSubGsTable(ContractSubGsTable& obj)
{
    char insertSql[4096] = { 0 };
    snprintf(insertSql, sizeof(insertSql), "INSERT INTO contractSubGs \
        (\
        contractTabID_4,fwlx_4,fwxm_4,fwqx_4,fwzj_4,skfs_4,fwdq_4,fwcb_4,qtcb_4\
         )\
        VALUES \
        (\
        '%s','%s','%s','%s','%s','%s','%s','%s','%s'\
        ); ", 
        obj.ContractTableID.toStdString().c_str(),
        obj.fwlx_4.toStdString().c_str(),
        obj.fwxm_4.toStdString().c_str(),
        obj.fwqx_4.toStdString().c_str(),
        obj.fwzj_4.toStdString().c_str(),
        obj.skfs_4.toStdString().c_str(),
        obj.fwdq_4.toStdString().c_str(),
        obj.fwcb_4.toStdString().c_str(),
        obj.qtcb_4.toStdString().c_str());

    char* errMsg;
    int rc = sqlite3_exec(m_db, insertSql, NULL, 0, &errMsg);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "无法插入数据: %s\n", errMsg);
        sqlite3_free(errMsg);
        return rc;
    }
    else
    {
        printf("数据插入成功\n");
    }
    return SQLITE_OK;
}

void SqliteObj::QueryContractSubGsTable(std::vector<ContractSubGsTable>& OutObj, QString nID)
{
    sqlite3_stmt* res;
    int rc;

    // 准备SQL语句
    char insertSql[1024] = { 0 };
    snprintf(insertSql, sizeof(insertSql), "SELECT* FROM contractSubGs WHERE contractTabID_4 = %s", nID.trimmed().toStdString().c_str());
    rc = sqlite3_prepare_v2(m_db, insertSql, -1, &res, NULL);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_db));
        sqlite3_close(m_db);
        return;
    }
    // 逐行处理查询结果
    while (sqlite3_step(res) == SQLITE_ROW)
    {
        ContractSubGsTable obj;
        obj.fwlx_4 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 2)));
        obj.fwxm_4 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 3)));
        obj.fwqx_4 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 4)));
        obj.fwzj_4 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 5)));
        obj.skfs_4 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 6)));
        obj.fwdq_4 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 7)));
        obj.fwcb_4 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 8)));
        obj.qtcb_4 = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 9)));

        OutObj.push_back(obj);
    }

    sqlite3_reset(res);
    sqlite3_finalize(res);
    return;
}

void SqliteObj::Init()
{
}

int SqliteObj::BeginTransaction()
{
    // 1 开始事务
    int rc;
    char* errMsg = 0;
    rc = sqlite3_exec(m_db, "BEGIN TRANSACTION;", 0, 0, &errMsg);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "SQL错误: %s\n", errMsg);
        sqlite3_free(errMsg);
        return 1;
    }
    return SQLITE_OK;
}

int SqliteObj::SqlTransaction(QString Type)
{
    //SqlTransaction 虚函数，去子类查找执行逻辑
    return SQLITE_OK;
}

int SqliteObj::EndTransaction()
{
    int rc;
    char* errMsg = 0;
    do
    {
        // 3 提交事务
        rc = sqlite3_exec(m_db, "COMMIT TRANSACTION;", 0, 0, &errMsg);
        if (rc != SQLITE_OK)
            break;

    } while (false);
   
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "SQL错误: %s\n", errMsg);
        sqlite3_free(errMsg);
        return 1;
    }
    return SQLITE_OK;
}

//插入 account 账套数据
int SqliteObj::InsertAccountTable(LedgerTable& obj)
{
    char insertSql[4096] = { 0 };
    snprintf(insertSql, sizeof(insertSql), "INSERT INTO account \
        (\
        zt_dwmc,zt_ztqyny,zt_tyshxydm,zt_kjzz,zt_hy,zt_zzszl,zt_pzsh\
         )\
        VALUES \
        (\
        '%s','%s','%s','%s','%s','%s','%s'\
        );",
        obj.zt_dwmc.toStdString().c_str(),
        obj.zt_ztqyny.toStdString().c_str(),
        obj.zt_tyshxydm.toStdString().c_str(),
        obj.zt_kjzz.toStdString().c_str(),
        obj.zt_hy.toStdString().c_str(),
        obj.zt_zzszl.toStdString().c_str(),
        obj.zt_pzsh.toStdString().c_str());

    char* errMsg;
    int rc = sqlite3_exec(m_db, insertSql, NULL, 0, &errMsg);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "无法插入数据: %s\n", errMsg);
        sqlite3_free(errMsg);
        return rc;
    }
    else
    {
        printf("数据插入成功\n");
    }
    return SQLITE_OK;
}

int SqliteObj::QueryAccountDataTable(std::vector<LedgerTable>* OutObj, int nOffset)
{
    sqlite3_stmt* res;
    int rc;

    int limit = 12; // 每次查询的行数
    int offset = nOffset; // 开始查询的行偏移量

    // 准备SQL语句
    char insertSql[1024] = { 0 };
    snprintf(insertSql, sizeof(insertSql), "SELECT * FROM account LIMIT %d OFFSET %d", limit, offset);
    rc = sqlite3_prepare_v2(m_db, insertSql, -1, &res, NULL);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_db));
        sqlite3_close(m_db);
        return false;
    }
    // 逐行处理查询结果

    while (sqlite3_step(res) == SQLITE_ROW)
    {
        LedgerTable obj;
        obj.zt_dwmc = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 1)));
        obj.zt_ztqyny = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 2)));
        obj.zt_tyshxydm = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 3)));
        obj.zt_kjzz = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 4)));
        obj.zt_hy = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 5)));
        obj.zt_zzszl = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 6)));
        obj.zt_pzsh = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 7)));
        OutObj->push_back(obj);
    }

    sqlite3_reset(res);
    sqlite3_finalize(res);
    return true;
}

//插入 certificate 录凭证head数据
int SqliteObj::AddCertificateHead(CertificateHead& obj)
{
    char insertSql[1024] = { 0 };
    snprintf(insertSql, sizeof(insertSql), "INSERT INTO certificateHead \
        (\
        pz_zt_tyshxydm,pz_pzz,pz_h,pz_rq,pz_dj,pz_fj,pz_bz\
         )\
        VALUES \
        (\
        '%s','%s',%d,'%s','%s','%s','%s'\
        );",
        obj.pz_zt_tyshxydm.toStdString().c_str(),
        obj.pz_pzz.toStdString().c_str(),
        obj.pz_h,
        obj.pz_rq.toStdString().c_str(),
        obj.pz_dj.toStdString().c_str(),
        obj.pz_fj.toStdString().c_str(),
        obj.pz_bz.toStdString().c_str());

    char* errMsg;
    int rc = sqlite3_exec(m_pz, insertSql, NULL, 0, &errMsg);
    if (rc != SQLITE_OK)
    {
        fprintf(stderr, "无法插入数据: %s\n", errMsg);
        sqlite3_free(errMsg);
        return rc;
    }
    else
    {
        printf("数据插入成功\n");
    }
    return SQLITE_OK;
}

//插入 certificate 录凭证body数据
int SqliteObj::AddCertificateBody(std::vector<CertificateBody>& obj)
{
	char insertSql[1024] = { 0 };
	int length = obj.size();
	for (size_t i = 0; i < length; i++)
	{
		snprintf(insertSql, sizeof(insertSql), "INSERT INTO certificateBody \
        (pz_pzz,pz_h,pzBody_zy,pzBody_km,pzBody_jf,pzBody_df) VALUES ('%s',%d,'%s','%s','%s','%s');",
		obj.at(i).pz_pzz.toStdString().c_str(),
		obj.at(i).pz_h,
		obj.at(i).pzBody_zy.toStdString().c_str(),
		obj.at(i).pzBody_km.toStdString().c_str(),
		obj.at(i).pzBody_jf.toStdString().c_str(),
		obj.at(i).pzBody_df.toStdString().c_str());

		char* errMsg = nullptr;
		int rc = sqlite3_exec(m_pz, insertSql, NULL, 0, &errMsg);
		if (rc != SQLITE_OK)
		{
			fprintf(stderr, "无法插入数据: %s\n", errMsg);
			sqlite3_free(errMsg);
			return rc;
		}
		else
		{
			printf("数据插入成功\n");
		}
	}
	
	return SQLITE_OK;
}

int SqliteObj::QueryAccountTableID(QString name)
{
	sqlite3_stmt* res;
	int rc;

	// 准备SQL语句
	char insertSql[1024] = { 0 };
	snprintf(insertSql, sizeof(insertSql), "SELECT ID FROM account WHERE zt_tyshxydm = '%s'", name.trimmed().toStdString().c_str());
	rc = sqlite3_prepare_v2(m_db, insertSql, -1, &res, NULL);
	if (rc != SQLITE_OK)
	{
		fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_db));
		sqlite3_close(m_db);
		return false;
	}

	int id = 0;
	// 执行查询
	while (sqlite3_step(res) == SQLITE_ROW)
	{
		// 获取ID列的值
		id = sqlite3_column_int(res, 0);
	}

	// 重置语句以便再次使用
	sqlite3_reset(res);

	// 销毁编译好的语句
	sqlite3_finalize(res);

	return id;
}

void SqliteObj::QueryCertificateH(QString AccountID, QString& OutH)
{
	sqlite3_stmt* res;
	int rc;

	// 准备SQL语句
	//默认查询当前年月
	QDateTime now = QDateTime::currentDateTime();
	QString date = now.toString("yyyy/M");
	date += "%";
	char insertSql[1024] = { 0 };
	snprintf(insertSql, sizeof(insertSql), "SELECT MAX(pz_h) FROM certificateHead WHERE pz_zt_tyshxydm = '%s' AND pz_rq LIKE '%s'", AccountID.toStdString().c_str(), date.toStdString().c_str());
	rc = sqlite3_prepare_v2(m_pz, insertSql, -1, &res, NULL);
	if (rc != SQLITE_OK)
	{
		fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_pz));
		sqlite3_close(m_pz);
		return;
	}

	// 执行查询
	rc = sqlite3_step(res);
	// 获取 凭证号 值
	if (rc == SQLITE_ROW)
	{
		// 读取查询结果
		OutH = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 0)));
	}
	else
	{
		OutH = "1"; // 如果没有结果，设置默认值为1
	}


	// 重置语句以便再次使用
	sqlite3_reset(res);

	// 销毁编译好的语句
	sqlite3_finalize(res);
}

void SqliteObj::QueryCertificate(QString pId, std::vector<QueryPzHeadAndBody>& obj)
{
	sqlite3_stmt* resHead;
	sqlite3_stmt* resBody;
	int rc;

	// 查找凭证head
	char insertSql[1024] = { 0 };
	snprintf(insertSql, sizeof(insertSql), "SELECT *FROM certificateHead WHERE pz_zt_tyshxydm = '%s'", pId.toStdString().c_str());
	rc = sqlite3_prepare_v2(m_pz, insertSql, -1, &resHead, NULL);
	if (rc != SQLITE_OK)
	{
		fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_pz));
		sqlite3_close(m_pz);
		return;
	}

	while (rc = sqlite3_step(resHead) == SQLITE_ROW)
	{
		QueryPzHeadAndBody temp{0};
		temp.pz_zt_tyshxydm = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resHead, 1)));
		temp.pz_pzz = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resHead, 2)));
		temp.pz_h = sqlite3_column_int(resHead, 3);
		temp.pz_rq = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resHead, 4)));
		temp.pz_dj = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resHead, 5)));
		temp.pz_fj = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resHead, 6)));
		temp.pz_bz = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resHead, 7)));

		// 查找凭证Body
		char insertSqlBody[1024] = { 0 };
		snprintf(insertSqlBody, sizeof(insertSqlBody), "SELECT * FROM certificateBody WHERE pz_pzz = '%s' AND pz_h = %d;",
			temp.pz_pzz.toStdString().c_str(), temp.pz_h);
		rc = sqlite3_prepare_v2(m_pz, insertSqlBody, -1, &resBody, NULL);
		if (rc != SQLITE_OK)
		{
			fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_pz));
			sqlite3_close(m_pz);
			return;
		}

		while (rc = sqlite3_step(resBody) == SQLITE_ROW)
		{
			CertificateBody tempBody{ 0 };
			tempBody.pzBody_zy = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resBody, 3)));
			tempBody.pzBody_km = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resBody, 4)));
			tempBody.pzBody_jf = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resBody, 5)));
			tempBody.pzBody_df = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(resBody, 6)));

			temp.m_CertificateBody.push_back(tempBody);
		}

		obj.push_back(temp);
	}
	
	sqlite3_reset(resHead);
	sqlite3_finalize(resHead);

	sqlite3_reset(resBody);
	sqlite3_finalize(resBody);
}

void SqliteObj::QueryIdDate(int nID, QString& nDate, OUT std::vector<QString>& nData)
{
	sqlite3_stmt* res;
	int rc;

	// 准备SQL语句
	char insertSql[1024] = { 0 };
	QString Date = "%" + nDate + "%";
	snprintf(insertSql, sizeof(insertSql), "SELECT * FROM certificate WHERE pz_LedgerTableID = %d AND pz_rq LIKE '%s'", nID, Date.toStdString().c_str());
	rc = sqlite3_prepare_v2(m_db, insertSql, -1, &res, NULL);
	if (rc != SQLITE_OK)
	{
		fprintf(stderr, "SQL准备失败: %s\n", sqlite3_errmsg(m_db));
		sqlite3_close(m_db);
		return;
	}

	// 获取 凭证号 值
	while (sqlite3_step(res) == SQLITE_ROW)
	{
		// 读取查询结果
		QString temp = QString::fromUtf8(reinterpret_cast<const char*>(sqlite3_column_text(res, 8)));
		nData.push_back(temp);
	}

	// 重置语句以便再次使用
	sqlite3_reset(res);

	// 销毁编译好的语句
	sqlite3_finalize(res);
}