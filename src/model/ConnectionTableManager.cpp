#include "ConnectionTableManager.h"
#include "ExtendedTcpTable.h"
#include "ProcessInfo.h"

namespace tt195361::NetworkMonitor::model
{

std::vector<ConnectionTableRow> ConnectionTableManager::getRows()
{
    auto connectionTableRows = std::vector<ConnectionTableRow>();
    const auto tcpTableRows = ExtendedTcpTable::get();
    for (const auto& tcpTableRow: tcpTableRows)
    {
        const ProcessInfo processInfo{tcpTableRow.owningPid()};
        connectionTableRows.emplace_back(tcpTableRow, processInfo);
    }

    return connectionTableRows;
}

} // namespace tt195361::NetworkMonitor::model
