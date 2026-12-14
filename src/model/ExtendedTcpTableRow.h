#pragma once

#include <windows.h>
#include <iphlpapi.h>

namespace tt195361::NetworkMonitor::model
{

class ExtendedTcpTableRow
{
public:
    explicit ExtendedTcpTableRow(const MIB_TCPROW_OWNER_PID& row);

    [[nodiscard]] DWORD state() const { return m_state; }
    [[nodiscard]] DWORD localAddr() const { return m_localAddr; }
    [[nodiscard]] DWORD localPort() const { return m_localPort; }
    [[nodiscard]] DWORD remoteAddr() const { return m_remoteAddr; }
    [[nodiscard]] DWORD remotePort() const { return m_remotePort; }
    [[nodiscard]] DWORD owningPid() const { return m_owningPid; }

private:
    const DWORD m_state;
    const DWORD m_localAddr;
    const DWORD m_localPort;
    const DWORD m_remoteAddr;
    const DWORD m_remotePort;
    const DWORD m_owningPid;
};

} // namespace tt195361::NetworkMonitor::model