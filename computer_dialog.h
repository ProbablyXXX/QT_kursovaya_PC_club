#ifndef COMPUTER_DIALOG_H
#define COMPUTER_DIALOG_H

#include <QDialog>
#include "models/computer.h"

namespace Ui {
class ComputerDialog;
}

class ComputerDialog : public QDialog
{
    Q_OBJECT

public:
    explicit ComputerDialog(QWidget *parent = nullptr);
    explicit ComputerDialog(Computer* computer, QWidget *parent = nullptr);
    ~ComputerDialog();

private slots:
    void on_btnSave_clicked();
    void on_btnCancel_clicked();

private:
    void loadStatuses();
    void clearInputs();
    bool isNumberUnique(int number, int excludeId);  // ← ДОБАВИТЬ

    Ui::ComputerDialog *ui;
    Computer* m_editComputer;
};

#endif // COMPUTER_DIALOG_H