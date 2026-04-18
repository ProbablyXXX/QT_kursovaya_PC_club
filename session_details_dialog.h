#ifndef SESSION_DETAILS_DIALOG_H
#define SESSION_DETAILS_DIALOG_H

#include <QDialog>
#include <QTimer>
#include "models/session.h"

namespace Ui {
class SessionDetailsDialog;
}

class SessionDetailsDialog : public QDialog
{
    Q_OBJECT

public:
    explicit SessionDetailsDialog(Session* session, QWidget *parent = nullptr);
    ~SessionDetailsDialog();

private slots:
    void on_btnExtend_clicked();
    void on_btnStartSession_clicked();
    void on_btnClose_clicked();
    void updateRemainingTime();

private:
    void loadSessionDetails();
    void calculateRemainingTime();

    Ui::SessionDetailsDialog *ui;
    Session* m_session;
    QTimer* m_timer;
};

#endif // SESSION_DETAILS_DIALOG_H