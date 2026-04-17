#ifndef SESSION_DIALOG_H
#define SESSION_DIALOG_H

#include <QDialog>
#include "models/user.h"

namespace Ui {
class SessionDialog;
}

class SessionDialog : public QDialog
{
    Q_OBJECT

public:
    explicit SessionDialog(User* currentUser, QWidget *parent = nullptr);
    ~SessionDialog();

private slots:
    void on_btnBook_clicked();
    void on_btnCancel_clicked();
    void on_cbComputer_currentIndexChanged(int index);
    void on_cbTariff_currentIndexChanged(int index);
    void on_dteStart_dateTimeChanged(const QDateTime& dateTime);
    void on_dteEnd_dateTimeChanged(const QDateTime& dateTime);

private:
    void calculateTotalPrice();
    void loadComputers();
    void loadTariffs();

    Ui::SessionDialog *ui;
    User* m_currentUser;
};

#endif // SESSION_DIALOG_H