#pragma once

#include "ConnectionTableModel.h"
#include "ConnectionTableView.h"
#include <QMainWindow>
#include <QTimer>

namespace tt195361::NetworkMonitor::gui
{

class MainWindow : public QMainWindow
{
public:
    explicit MainWindow(QWidget* parent = nullptr);

private slots:
    void updateTableRows() const;
    void onExit();

private:
    ConnectionTableModel* m_tableModel = nullptr;
    QTimer* m_updateTimer = nullptr;
};

} // namespace tt195361::NetworkMonitor::gui
