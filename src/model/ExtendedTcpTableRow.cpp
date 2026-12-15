#include "ExtendedTcpTableRow.h"

namespace tt195361::NetworkMonitor::model
{

ExtendedTcpTableRow::ExtendedTcpTableRow(const MIB_TCPROW_OWNER_PID& row)
    : m_state(row.dwState)
    , m_localAddress(row.dwLocalAddr)
    , m_localPort(row.dwLocalPort)
    , m_remoteAddress(row.dwRemoteAddr)
    , m_remotePort(row.dwRemotePort)
    , m_owningPid(row.dwOwningPid)
{
    // Do nothing here.
}

} // namespace tt195361::NetworkMonitor::model
