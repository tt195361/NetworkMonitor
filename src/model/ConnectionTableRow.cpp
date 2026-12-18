#include "ConnectionTableRow.h"
#include <utility>

namespace tt195361::NetworkMonitor::model
{

ConnectionTableRow::ConnectionTableRow(ExtendedTcpTableRow tcpTableRow, ProcessInfo processInfo)
    : m_tcpTableRow(std::move(tcpTableRow))
    , m_processInfo(std::move(processInfo))
{
    // Do nothing here.
}

} // namespace tt195361::NetworkMonitor::model
