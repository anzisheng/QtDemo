#ifndef DIALOG1_H
#define DIALOG1_H

#include <QDialog>
#include "ui_Dialog1.h"

class Dialog1 : public QDialog
{
    Q_OBJECT

public:
    explicit Dialog1(QWidget* parent = nullptr);
    ~Dialog1() override = default;

private slots:
    void onOkClicked();

private:
    Ui::Dialog1 ui;
};

#endif // DIALOG1_H