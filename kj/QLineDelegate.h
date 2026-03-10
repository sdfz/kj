
#include <QStyledItemDelegate>
#include <QPen>
#include<QPainter>
#include <QTableView>
#include <QTableWidget>
class QLineDelegate : public QStyledItemDelegate
{
public:
    QLineDelegate(QTableView* tableView, QTableWidget* tableWidget = nullptr)
    {
        int gridHint = tableView->style()->styleHint(QStyle::SH_Table_GridLineColor, new QStyleOptionViewItemV4());
        //QColor gridColor = static_cast<QRgb>(gridHint);
        QColor gridColor = QRgb(0xe5e5e5);//表格分割线颜色
        pen = QPen(gridColor, 0, tableView->gridStyle());
        view = tableView;
        m_tableWidget = tableWidget;
    }
protected:
    void paint(QPainter* painter, const QStyleOptionViewItem& option, const QModelIndex& index) const
    {
        QStyledItemDelegate::paint(painter, option, index);
        QPen oldPen = painter->pen();
        painter->setPen(pen);
        //painter->drawLine(option.rect.topRight(), option.rect.bottomRight());//显示垂直网格线
        painter->drawLine(option.rect.bottomLeft(), option.rect.bottomRight());//显示水平网格线
        painter->setPen(oldPen);

        //设置鼠标悬浮效果
        if (option.state.testFlag(QStyle::State_MouseOver))
        {
            QTableWidgetItem* hoverItem = m_tableWidget->item(index.row(), index.column());
            if (hoverItem != nullptr)
            {
                int row = hoverItem->row();
                int columnCount = m_tableWidget->columnCount();
                for (int i = 0; i < columnCount; i++)
                {
                    QTableWidgetItem* item = m_tableWidget->item(row, i);
                    if (item != nullptr)
                    {
                        QModelIndex index = m_tableWidget->model()->index(row, i);
                        QStyleOptionViewItem op = option;
                        op.index = index;
                        //获取每个item对应的可视矩形
                        op.rect = m_tableWidget->visualItemRect(item);
                        QStyledItemDelegate::paint(painter, op, index);
                    }
                }
            }
            return;
        }
        return QStyledItemDelegate::paint(painter, option, index);
    }

private:
    QPen pen;
    QTableView* view;
    //指明被代理的tablewidget,方便获取整行的item
    QTableWidget* m_tableWidget;
};
