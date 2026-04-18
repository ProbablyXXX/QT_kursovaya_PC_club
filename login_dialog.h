#ifndef LOGIN_DIALOG_H
#define LOGIN_DIALOG_H

#include <QDialog>

namespace Ui {
class LoginDialog;
}

class LoginDialog : public QDialog
{
    Q_OBJECT

public:
    explicit LoginDialog(QWidget *parent = nullptr);
    ~LoginDialog();
    QString getLastLogin() const { return m_lastLogin; }
private slots:
    void on_btnLogin_clicked();
    void on_btnRegister_clicked();
    void on_btnCancel_clicked();

private:
    Ui::LoginDialog *ui;
    QString m_lastLogin;
};

#endif // LOGIN_DIALOG_H