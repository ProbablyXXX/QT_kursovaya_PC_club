#ifndef REGISTER_DIALOG_H
#define REGISTER_DIALOG_H

#include <QDialog>

namespace Ui {
class RegisterDialog;
}

class RegisterDialog : public QDialog
{
    Q_OBJECT

public:
    explicit RegisterDialog(QWidget *parent = nullptr);
    ~RegisterDialog();

    QString getRegisteredLogin() const { return m_registeredLogin; }

private slots:
    void on_btnRegister_clicked();
    void on_btnCancel_clicked();

private:
    bool validateInput();

    Ui::RegisterDialog *ui;
    QString m_registeredLogin;
};

#endif // REGISTER_DIALOG_H