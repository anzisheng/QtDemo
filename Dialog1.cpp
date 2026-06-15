#include "Dialog1.h"
#include <QDebug>

Dialog1::Dialog1(QWidget* parent)
    : QDialog(parent)
{
    ui.setupUi(this);

    // 连接确定按钮
    connect(ui.okButton, &QPushButton::clicked, this, &Dialog1::onOkClicked);

    // 输入框数值变化驱动仪表盘
    connect(ui.lineEdit, &QLineEdit::textChanged, this, [this](const QString& text) {
        bool ok;
        double val = text.toDouble(&ok);
        if (ok && val >= 0 && val <= 100) {
            ui.gauge->setValue(val / 100.0);
        }
        });
}

void Dialog1::onOkClicked()
{
    qDebug() << "压力对话框输入内容:" << ui.lineEdit->text();
    accept();
}