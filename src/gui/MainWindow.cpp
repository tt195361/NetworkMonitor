#include "MainWindow.h"
#include "model/ConnectionTableManager.h"
#include "util/NetworkMonitorError.h"
#include <QMenuBar>

namespace tt195361::NetworkMonitor::gui
{

MainWindow::MainWindow(QWidget* parent)
    : QMainWindow(parent)
{
    auto* fileMenu = menuBar()->addMenu("ファイル");
    const auto* exitAction = fileMenu->addAction("終了");
    connect(exitAction, &QAction::triggered, this, &MainWindow::onExit);

    auto* tableView = new ConnectionTableView(this);
    m_tableModel = new ConnectionTableModel(this);
    tableView->setModel(m_tableModel);
    setCentralWidget(tableView);

    m_updateTimer = new QTimer(this);
    connect(m_updateTimer, &QTimer::timeout, this, &MainWindow::updateTableRows);
    m_updateTimer->start(1000);
}

void MainWindow::updateTableRows() const
{
    try
    {
        auto rows = model::ConnectionTableManager::getRows();
        m_tableModel->setTableRows(rows);
    }
    catch (const util::NetworkMonitorError& e)
    {
        // TODO: https://github.com/tt195361/NetworkMonitor/issues/2
        qWarning("Failed to update table rows: %s", e.what());
    }
}

void MainWindow::onExit()
{
    close();
}

} // namespace tt195361::NetworkMonitor::gui
