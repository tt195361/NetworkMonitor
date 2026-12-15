#include "ConnectionTableView.h"

namespace tt195361::NetworkMonitor::gui
{

ConnectionTableView::ConnectionTableView(QWidget* parent)
    : QTableView(parent)
{
    setSelectionBehavior(QAbstractItemView::SelectRows);
    setSortingEnabled(true);
}

} // namespace tt195361::NetworkMonitor::gui
