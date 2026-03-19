/**********************************
 *
 *     WeFish Message Window
 *
 * Author: hoky.guan@tymphany.com
 *
***********************************/

#include "wf_messagewin.h"


WF_MessageWin::WF_MessageWin(QWidget *parent, QString type, QString message)
    : WF_BaseWin(nullptr)
    , type_(type)
    , message_(message)
{
    Q_UNUSED(parent)
    this->setMinimumSize(300, 150);
    this->setMaximumSize(300, 150);
    this->CloseButton->setGeometry(267, 0, 33, 24);
}

void WF_MessageWin::paintEvent(QPaintEvent *event)
{
    Q_UNUSED(event)

    QFont font = QFont("Microsoft YaHei");
    font.setPixelSize(13);
    QFont fontt = QFont("Microsoft YaHei");
    fontt.setPixelSize(18);

    QFontMetrics font_matrics(fontt);
    int content_total_width = font_matrics.width(message_);
    int height_per_row = font_matrics.lineSpacing();

    QPainter painter(this);
    painter.setPen(Qt::NoPen);
    painter.setBrush(QBrush(QColor(255, 255, 255)));
    painter.drawRoundedRect(0, 0, 300, 150, 0, 0);
    painter.setPen(QPen(Qt::gray));
    painter.setFont(font);
    painter.drawText(QRect(8, 7, 200, 20), "WeFish " + type_);
    painter.setFont(fontt);
    painter.drawText(QRect((300 - content_total_width) / 2, (150 - height_per_row) / 2, 400, 30), message_);
}
