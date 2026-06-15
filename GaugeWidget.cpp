#include "GaugeWidget.h"
#include <QPainter>
#include <QtMath>

GaugeWidget::GaugeWidget(QWidget* parent)
    : QWidget(parent)
{
    setMinimumSize(300, 300);
    // 设置明显的背景色，方便观察控件区域
    setStyleSheet("background-color: #e0f0ff; border: 2px solid #4a90d9;");
}

void GaugeWidget::setValue(double value)
{
    if (value < 0.0) value = 0.0;
    if (value > 1.0) value = 1.0;
    m_value = value;
    update();
}

double GaugeWidget::value() const
{
    return m_value;
}

void GaugeWidget::paintEvent(QPaintEvent*)
{
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing, true);

    int side = qMin(width(), height());
    QPointF center(width() / 2.0, height() / 2.0);
    double radius = side / 2.0 * 0.85;

    // 绘制表盘背景圆
    painter.setPen(Qt::NoPen);
    painter.setBrush(QColor(240, 240, 240));
    painter.drawEllipse(center, radius, radius);

    // 绘制外圈装饰环
    QPen outerPen(QColor(100, 100, 100), 6);
    painter.setPen(outerPen);
    painter.setBrush(Qt::NoBrush);
    painter.drawEllipse(center, radius - 3, radius - 3);

    // 绘制刻度弧（270度范围）
    double startAngle = 135 * 16;
    double spanAngle = -270 * 16;
    QPen arcPen(QColor(70, 70, 70), 10);
    arcPen.setCapStyle(Qt::FlatCap);
    painter.setPen(arcPen);
    QRectF arcRect(center.x() - radius + 20, center.y() - radius + 20,
        2 * radius - 40, 2 * radius - 40);
    painter.drawArc(arcRect, startAngle, spanAngle);

    // 绘制指针
    double angle = 135 - m_value * 270;
    double rad = qDegreesToRadians(angle);
    QPointF pointerEnd(center.x() + (radius - 45) * cos(rad),
        center.y() - (radius - 45) * sin(rad));
    QPen pointerPen(Qt::red, 5);
    pointerPen.setCapStyle(Qt::RoundCap);
    painter.setPen(pointerPen);
    painter.drawLine(center, pointerEnd);

    // 中心圆点
    painter.setPen(Qt::NoPen);
    painter.setBrush(Qt::darkGray);
    painter.drawEllipse(center, 10, 10);

    // 刻度文字：0 和 100
    painter.setPen(Qt::black);
    QFont font = painter.font();
    font.setPixelSize(14);
    font.setBold(true);
    painter.setFont(font);
    painter.drawText(QRectF(center.x() - 30, center.y() - radius + 10, 60, 20),
        Qt::AlignCenter, "0");
    painter.drawText(QRectF(center.x() - 30, center.y() + radius - 30, 60, 20),
        Qt::AlignCenter, "100");
}