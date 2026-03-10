#pragma once

#include <QDialog>
#include "ui_AccountFile.h"

class AccountFile : public QDialog
{
	Q_OBJECT

public:
	AccountFile(QWidget *parent = nullptr);

	~AccountFile();

	enum
	{
		Download = 1,
		Delete = 2
	};

	void Init();

	void UploadPicture();

	QString copyFileToDestination(const QString& sourceFilePath, const QString& destinationDirectory);

	void onPictureDelete(int row, int column);

protected:
	//窗口每次显示调用的事件
	void showEvent(QShowEvent* event) override;

public:
	Ui::AccountFileClass ui;
	QString m_sjcID;
	bool m_SjcState = true;
};
