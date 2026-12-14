#pragma once

#include <QMainWindow>

namespace tt195361::NetworkMonitor::gui
{

class MainWindow : public QMainWindow
{
public:
    explicit MainWindow(QWidget* parent = nullptr);

private slots:
    void onExit();
};

} // namespace tt195361::NetworkMonitor::gui
