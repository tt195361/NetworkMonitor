#include "gui/MainWindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    const QApplication app(argc, argv);

    auto mainWindow = MainWindow();
    mainWindow.show();

    return QApplication::exec();
}