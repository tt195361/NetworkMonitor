#include "ExtendedTcpTableRow.h"
#include "TcpState.h"

namespace tt195361::NetworkMonitor::model
{

ExtendedTcpTableRow::ExtendedTcpTableRow(const MIB_TCPROW_OWNER_PID& row)
    : m_mibState(row.dwState)
    , m_localAddress(row.dwLocalAddr)
    , m_localPort(row.dwLocalPort)
    , m_remoteAddress(row.dwRemoteAddr)
    , m_remotePort(row.dwRemotePort)
    , m_owningPid(row.dwOwningPid)
{
    // Do nothing here.
}

std::string ExtendedTcpTableRow::state() const
{
    return TcpState::toString(static_cast<MIB_TCP_STATE>(m_mibState));
}

} // namespace tt195361::NetworkMonitor::model
