#pragma once

#include <QtWidgets/QWidget>
#include "ui_kj.h"

#include "QFramelessWidget.h"
#include <QScreen>
#include <qstyle.h>
#include <memory>
#include <vector>

#include <QScrollBar>
#include "GlobalObj.h"
class ContractSubGsTable;

class ContractTable;
class KhDlg;
class kj : public QWidget//QFramelessWidget
{
    Q_OBJECT

public:
    explicit kj(bool resizeEnable = true, bool shadowBorder = true, bool winNativeEvent = true, QWidget* parent = 0);

    ~kj();
	void initForm();

    void Init();
    
   

	// 合同逻辑 ===================================
	void InitHt();
    //全局菜单切换样式
    void MenuChecked(QPushButton* obj);

	//程序启动的时候加载合同表数据
	void InitAllContractTable();

	//显示合同窗口
	void ShowContractWin();

	//合同详情显示图片
	void onItemClickedImg(QListWidgetItem* item);

	//显示合同详情数据
	void UpdateContractXQData(ContractTable& objHt, std::vector<ContractSubGsTable>objGs);

	int m_currentNumber;

	//创建一次合同加载一次
	void InitOnceContractTable(ContractTable& Obj);

	//更新工商服务多行数据显示
	void UpdateGSDataPreviousPage();//上一页

	void UpdateGSDataNextPage();//下一页

	void PreiousAndNextPage(bool LR);

	int m_ContractY = 0;
	int m_ContractTableOffID = 0;

	QStringList m_files;//加载的时候已经保存进来了，在点击图片的时候会拿文件名和这里的图片容器遍历做对比
	QString m_ImgPath;
	std::vector<ContractSubGsTable> m_xqObjGs;
	std::vector<ContractTable> m_ShowContractTable;

	std::vector<ContractSubGsTable> m_CCL_ContractSubGsTable;

	// 账套逻辑 ===================================
	void InitZt();
	enum
	{
		创建账套,
		查看账套
	};

	//创建提交账套
	void SubmitAccountSetFun();

	void AccountDataTable();

	void onScroll(int value);

	int m_AccountOffID = 0;
    
	void ZtOnMyWidgetClicked();
public:
    Ui::kjClass ui;
	// 合同逻辑 ===================================
    std::vector<QWidget*>m_AllWid;
	
};

