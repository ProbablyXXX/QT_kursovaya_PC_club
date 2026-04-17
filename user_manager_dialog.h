#ifndef USER_MANAGER_DIALOG_H
#define USER_MANAGER_DIALOG_H

#include <QDialog>
#include <QTableWidgetItem>
#include "models/user.h"

namespace Ui {
class UserManagerDialog;
}

class UserManagerDialog : public QDialog
{
    Q_OBJECT

public:
    explicit UserManagerDialog(QWidget *parent = nullptr);
    ~UserManagerDialog();

private slots:
    void on_btnRefresh_clicked();
    void on_btnEdit_clicked();
    void on_btnDelete_clicked();
    void on_btnAddBalance_clicked();
    void on_btnClose_clicked();
    void on_tableWidget_itemDoubleClicked(QTableWidgetItem *item);

private:
    void loadUsers();
    void editUser(int userId);
    void deleteUser(int userId);
    void addBalance(int userId);

    Ui::UserManagerDialog *ui;
};

#endif // USER_MANAGER_DIALOG_H