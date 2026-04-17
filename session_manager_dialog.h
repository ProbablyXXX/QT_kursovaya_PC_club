#ifndef SESSION_MANAGER_DIALOG_H
#define SESSION_MANAGER_DIALOG_H

#include <QDialog>
#include <QTableWidgetItem>

namespace Ui {
class SessionManagerDialog;
}

class SessionManagerDialog : public QDialog
{
    Q_OBJECT

public:
    explicit SessionManagerDialog(QWidget *parent = nullptr);
    ~SessionManagerDialog();

private slots:
    void on_btnRefresh_clicked();
    void on_btnComplete_clicked();
    void on_btnCancel_clicked();
    void on_btnConfirm_clicked();
    void on_btnClose_clicked();
    void on_tableWidget_itemDoubleClicked(QTableWidgetItem *item);

private:
    void loadSessions();
    void completeSession(int sessionId);
    void cancelSession(int sessionId);
    void confirmSession(int sessionId);
    void freeComputer(int computerId);

    Ui::SessionManagerDialog *ui;
};

#endif // SESSION_MANAGER_DIALOG_H