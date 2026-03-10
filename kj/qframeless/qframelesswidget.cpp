#include "qframelesswidget.h"

QFramelessWidget::QFramelessWidget(QWidget *parent, bool resizeEnable, bool shadowBorder, bool winNativeEvent)
    : QWidget(parent)
    , m_framelessHelper(0)
{    
    m_framelessHelper = new QFramelessHelper(this, resizeEnable, shadowBorder, winNativeEvent, this);
}

QFramelessHelper *QFramelessWidget::framelessHelper()
{
    return m_framelessHelper;
}

//ObjName = vertical 垂直，horizontal = 水平
void QFramelessWidget::ScrollBarSyle(QString ObjName)
{
    QTableWidget* object = this->findChild<QTableWidget*>(ObjName);

    // 获取当前程序的屏幕区域（可能是单显示屏或多个显示屏中的一个）
    int screenNumber = QApplication::desktop()->screenNumber(QCursor::pos());
    QRect screenGeometry = QApplication::desktop()->screenGeometry(screenNumber);

    // 获取屏幕的宽度和高度
    int screenWidth = screenGeometry.width();
    int screenHeight = screenGeometry.height();

    int Column = object->columnCount();//获取表格有多少列

    QTableView* vi = new QTableView;
    object->horizontalHeader()->setStretchLastSection(true);// 方式一 自动对齐每列
    //object->horizontalHeader()->setDefaultSectionSize(screenWidth / Column);//  方式二 设置每列平均宽度
    object->setFocusPolicy(Qt::NoFocus);//去除选中虚线框
    object->verticalHeader()->setVisible(false);//隐藏列表头左边小标数字
    object->setSelectionBehavior(QAbstractItemView::SelectRows);//整行选中
    object->setSelectionMode(QTableWidget::SingleSelection); //一次智能选中一行
    object->setEditTriggers(QAbstractItemView::NoEditTriggers);//Item不能编辑
    //object->setHorizontalScrollBarPolicy(Qt::ScrollBarAlwaysOff);//隐藏水平滑动条
    object->setShowGrid(false);//显示/隐藏网格线
    object->setItemDelegate(new QLineDelegate(vi));//设置代理
    object->setFocusPolicy(Qt::NoFocus);//没有焦点
    object->horizontalHeader()->setHighlightSections(false);//选中表体，表头字体不变粗
    object->connect(object, &QTableWidget::itemChanged, object, &QTableWidget::resizeRowsToContents);//关联item实现表格垂直方向自动换行

    QLineDelegate* delegate = new QLineDelegate(vi, object);
    object->setItemDelegate(delegate);
}

void QFramelessWidget::paintEvent(QPaintEvent *e)
{
    if (m_framelessHelper == 0)
        return;
    m_framelessHelper->paintEvent(e);
}

#if (QT_VERSION >= QT_VERSION_CHECK(6,0,0))
bool QFramelessWidget::nativeEvent(const QByteArray &eventType, void *message, qintptr *result)
#else
bool QFramelessWidget::nativeEvent(const QByteArray &eventType, void *message, long *result)
#endif
{
    if (m_framelessHelper == 0)
        return false;
    return m_framelessHelper->nativeEvent(eventType, message, result);
}

#if (QT_VERSION < QT_VERSION_CHECK(5,0,0))
#ifdef Q_OS_WIN
bool QFramelessWidget::winEvent(MSG *message, long *result)
{
    return nativeEvent("windows_generic_MSG", message, result);
}
#endif
#endif

