/**********************************
 *
 *     WeFish Message Window
 *
 * Author: hoky.guan@tymphany.com
 *
***********************************/
#ifndef WF_MESSAGEWIN_H
#define WF_MESSAGEWIN_H

#include "wf_misc.h"


class WF_MessageWin : public WF_BaseWin
{
    Q_OBJECT
public:
    WF_MessageWin(QWidget * parent, QString type, QString message);
    ~WF_MessageWin() {};

    void paintEvent(QPaintEvent *event);

private:
    QString type_;
    QString message_;
};

#endif // WF_MESSAGEWIN_H
