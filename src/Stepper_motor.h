#ifndef STEPPER_MOTOR_H
#define STEPPER_MOTOR_H

#include <QWidget>
#include <QSerialPort>
#include <QSerialPortInfo>

QT_BEGIN_NAMESPACE
namespace Ui {
class Stepper_motor;
}
QT_END_NAMESPACE

class Stepper_motor : public QWidget
{
    Q_OBJECT

public:
    Stepper_motor(QWidget *parent = nullptr);
    ~Stepper_motor();

private slots:
    void on_pushButton_2_clicked();
    void receiveMessage();
    void on_pushButton_clicked();
    void on_pushButton_3_clicked();
    void on_pushButton_4_clicked();
    void on_pushButton_5_clicked();
    void on_pushButton_6_clicked();

private:
    Ui::Stepper_motor *ui;
    QSerialPort serialPort;
    QSerialPortInfo info;
    QString buffer;
    QString code;
    int codeSize;
};
#endif // STEPPER_MOTOR_H
