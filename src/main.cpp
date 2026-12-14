#include "gui/MainWindow.h"
#include <QApplication>

using namespace tt195361::NetworkMonitor;

int main(int argc, char *argv[])
{
    const QApplication app(argc, argv);

    auto mainWindow = gui::MainWindow();
    mainWindow.show();

    return QApplication::exec();
}