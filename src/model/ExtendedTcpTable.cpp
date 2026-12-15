#include "ExtendedTcpTable.h"
#include "util/NetworkMonitorError.h"

#include <windows.h>
#include <iphlpapi.h>

namespace tt195361::NetworkMonitor::model
{

std::vector<ExtendedTcpTableRow> ExtendedTcpTable::get()
{
    DWORD size = 0;
    constexpr BOOL bOrder = TRUE;
    constexpr ULONG addressFamily = AF_INET;
    constexpr TCP_TABLE_CLASS tableClass = TCP_TABLE_OWNER_PID_ALL;
    constexpr ULONG reserved = 0;

    const auto result1 =
            GetExtendedTcpTable(nullptr, &size, bOrder, addressFamily, tableClass, reserved);
    if (result1 != ERROR_INSUFFICIENT_BUFFER)
    {
        throw util::NetworkMonitorError("GetExtendedTcpTable failed to get buffer size.");
    }

    auto buffer = std::vector<BYTE>(size);
    const auto result2 =
            GetExtendedTcpTable(buffer.data(), &size, bOrder, addressFamily, tableClass, reserved);
    if (result2 != NO_ERROR)
    {
        throw util::NetworkMonitorError("GetExtendedTcpTable failed to get TCP table.");
    }

    const auto* table = reinterpret_cast<MIB_TCPTABLE_OWNER_PID*>(buffer.data());
    std::vector<ExtendedTcpTableRow> rows;
    for (unsigned int i = 0; i < table->dwNumEntries; i++)
    {
        const MIB_TCPROW_OWNER_PID& row = table->table[i];
        rows.emplace_back(row);
    }

    return rows;
}

} // namespace tt195361::NetworkMonitor::model
