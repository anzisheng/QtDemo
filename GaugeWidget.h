#ifndef GAUGEWIDGET_H
#define GAUGEWIDGET_H

#include <QWidget>

class GaugeWidget : public QWidget
{
    Q_OBJECT
public:
    explicit GaugeWidget(QWidget* parent = nullptr);

    void setValue(double value);   // 0.0 ~ 1.0
    double value() const;

protected:
    void paintEvent(QPaintEvent* event) override;

private:
    double m_value = 0.0;
};

#endif // GAUGEWIDGET_H