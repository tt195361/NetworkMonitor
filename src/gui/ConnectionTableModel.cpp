#include "ConnectionTableModel.h"
#include "util/NetworkMonitorError.h"
#include <array>

namespace
{
constexpr std::array columnHeaders = {
    "Process",
    "PID",
    "State",
    "Local Address",
    "Local Port",
    "Remote Address",
    "Remote Port",
};

constexpr auto columnHeaderCount = static_cast<int>(columnHeaders.size());
}

namespace tt195361::NetworkMonitor::gui
{

ConnectionTableModel::ConnectionTableModel(QObject* parent)
    : QAbstractTableModel(parent)
{
    // Do nothing here.
}

void ConnectionTableModel::setTableRows(std::vector<model::ConnectionTableRow>& rows)
{
    // TODO: https://github.com/tt195361/NetworkMonitor/issues/1
    beginResetModel();
    m_rows = std::move(rows);
    endResetModel();
}

int ConnectionTableModel::rowCount(const QModelIndex&) const
{
    return rowCount();
}

int ConnectionTableModel::columnCount(const QModelIndex&) const
{
    return columnHeaderCount;
}

QVariant ConnectionTableModel::data(const QModelIndex& index, const int role) const
{
    if (!index.isValid() || role != Qt::DisplayRole)
    {
        return {};
    }

    if (index.row() < 0 || rowCount() <= index.row())
    {
        return {};
    }

    const auto& row = m_rows[index.row()];
    switch (index.column())
    {
    case 0:
        return QString::fromStdWString(row.exeName());
    case 1:
        return static_cast<int>(row.owningPid());
    case 2:
        return QString::fromStdString(row.state());
    case 3:
        return QString::fromStdString(row.localAddress());
    case 4:
        return static_cast<int>(row.localPort());
    case 5:
        return QString::fromStdString(row.remoteAddress());
    case 6:
        return static_cast<int>(row.remotePort());
    default:
        throw util::NetworkMonitorError("ConnectionTableModel::data: Invalid column.");
    }
}

QVariant ConnectionTableModel::headerData(
        const int section, const Qt::Orientation orientation, const int role
) const
{
    if (role != Qt::DisplayRole || orientation != Qt::Horizontal)
    {
        return {};
    }

    if (section < 0 || columnHeaderCount <= section)
    {
        return {};
    }

    return columnHeaders[section];
}

} // namespace tt195361::NetworkMonitor::gui