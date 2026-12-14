#include "MainWindow.h"
#include <QMenuBar>

namespace tt195361::NetworkMonitor::gui
{

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
{
    auto* fileMenu = menuBar()->addMenu("ファイル");
    const auto* exitAction = fileMenu->addAction("終了");
    connect(exitAction, &QAction::triggered, this, &MainWindow::onExit);
}

void MainWindow::onExit()
{
    close();
}

} // namespace tt195361::NetworkMonitor::gui
