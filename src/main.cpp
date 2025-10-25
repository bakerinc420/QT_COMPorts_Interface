#include "Stepper_motor.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    Stepper_motor w;
    w.show();
    return a.exec();
}
