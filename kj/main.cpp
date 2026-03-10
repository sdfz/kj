#include "kj.h"
#include "GlobalObj.h"
#include <QtWidgets/QApplication>
#include <QFile>
#include <QDir>
#include <qdebug.h>
#include <qplugin.h>
Q_IMPORT_PLUGIN(QWindowsIntegrationPlugin);

#pragma data_seg("flag_data")
int Gsingleton = 0;
#pragma data_seg()
#pragma comment(linker,"/SECTION:flag_data,RWS")

int main(int argc, char *argv[])
{
    //进程单例
    if (Gsingleton > 0)
        return FALSE;
    Gsingleton++;
    
#if (QT_VERSION >= QT_VERSION_CHECK(5,9,0)) 
	QApplication::setAttribute(Qt::AA_EnableHighDpiScaling); 
#endif

    QApplication a(argc, argv);
    a.setWindowIcon(QIcon(":/skin/image/logo.ico"));
    QString qss;
    QFile qssFile("skin\\qss\\skin.qss");
    qssFile.open(QFile::ReadOnly);
    if (qssFile.isOpen())
    {
        qss = QLatin1String(qssFile.readAll());
        qApp->setStyleSheet(qss);
        qssFile.close();
    }

    kj* w = G::GetkjObj<kj>(true, true);
    w->showMaximized();

    return a.exec();
}
