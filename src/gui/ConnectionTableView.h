#pragma once

#include <QTableView>

namespace tt195361::NetworkMonitor::gui
{

class ConnectionTableView : public QTableView
{
    Q_OBJECT

public:
    explicit ConnectionTableView(QWidget* parent = nullptr);
};

} // namespace tt195361::NetworkMonitor::gui
