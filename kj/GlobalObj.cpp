#include "GlobalObj.h"

ContractTable g_ContractTable;
ContractSubGsTable g_ContractSubGsTable;
LedgerTable g_LedgerTable;

CertificateHead g_CertificateHead;
std::vector<CertificateBody> g_CertificateBody;
std::vector<QueryPzHeadAndBody> g_QueryPzHeadAndBody;

MyLock::MyLock()
{
	mutex = OpenMutex(MUTEX_ALL_ACCESS, FALSE, TEXT("CreateObj"));
	if (mutex == NULL)
	{
		mutex = CreateMutex(NULL, FALSE, TEXT("CreateObj"));
	}
	::WaitForSingleObject(mutex, INFINITE);
}

MyLock::~MyLock()
{
	::ReleaseMutex(mutex);
}

void WriteHeartBeatLog(QString strTemp, QString strName)
{
	QFile file("HeartBeat.log");
	file.open(QIODevice::ReadWrite | QIODevice::Append);

	QDateTime current_date_time = QDateTime::currentDateTime();
	QString current_date = current_date_time.toString("yyyy-MM-dd hh:mm::ss");

	QTextStream st(&file);
	st << current_date << "  " << strName << "  " << strTemp << QString::fromStdString("\n");

	file.close();
}

void WriteLog(QString strTemp, QString strName)
{
	QFile file("log.log");
	file.open(QIODevice::ReadWrite | QIODevice::Append);

	QDateTime current_date_time = QDateTime::currentDateTime();
	QString current_date = current_date_time.toString("yyyy-MM-dd hh:mm::ss");

	QTextStream st(&file);
	st << current_date << "  "<<strName << "  " << strTemp << QString::fromStdString("\n");

	file.close();
}

// 数字转换成大写
QString convertToChineseAmount(double amount) 
{
	// 中文数字字符
	static const QString cnNumbers[] = { "零", "壹", "贰", "叁", "肆", "伍", "陆", "柒", "捌", "玖" };
	static const QString cnUnits[] = { "", "拾", "佰", "仟" };
	static const QString cnBigUnits[] = { "", "万", "亿", "万亿" };

	// 检查是否为负值
	bool isNegative = amount < 0;
	if (isNegative) {
		amount = -amount;
	}

	// 转换为分（避免浮点数精度问题）
	long long fen = qRound64(amount * 100 + 0.000001); // 加小数避免精度损失

	// 如果金额为0
	if (fen == 0) {
		return "零元整";
	}

	QString result;

	// 处理整数部分（元）
	long long yuan = fen / 100;
	int jiao = (fen % 100) / 10;  // 角
	int fenPart = fen % 10;        // 分

	// 处理整数部分
	if (yuan > 0) {
		QString yuanStr = QString::number(yuan);
		int len = yuanStr.length();
		bool lastWasZero = false;

		for (int i = 0; i < len; i++) {
			int digit = yuanStr.at(i).digitValue();
			int pos = len - i - 1;
			int unitPos = pos % 4;
			int bigUnitPos = pos / 4;

			// 处理当前数字
			if (digit == 0) {
				if (!lastWasZero && unitPos != 0) {
					result += cnNumbers[0];
					lastWasZero = true;
				}
			}
			else {
				result += cnNumbers[digit] + cnUnits[unitPos];
				lastWasZero = false;
			}

			// 添加大单位（万、亿）
			if (unitPos == 0 && bigUnitPos > 0) {
				if (lastWasZero) {
					// 移除末尾的"零"
					result = result.left(result.length() - 1);
				}
				result += cnBigUnits[bigUnitPos];
				lastWasZero = false;
			}
		}

		// 移除末尾的"零"
		if (result.endsWith(cnNumbers[0])) {
			result = result.left(result.length() - 1);
		}

		result += "元";
	}

	// 处理小数部分（角、分）
	if (jiao > 0 || fenPart > 0) {
		if (yuan == 0) {
			result = "";  // 如果整数部分为0，重新开始
		}

		if (jiao > 0) {
			result += cnNumbers[jiao] + "角";
		}

		if (fenPart > 0) {
			result += cnNumbers[fenPart] + "分";
		}
	}
	else {
		// 没有小数部分，添加"整"
		if (yuan > 0) {
			result += "整";
		}
	}

	// 处理负数
	if (isNegative) {
		result = "负" + result;
	}

	return result;
}