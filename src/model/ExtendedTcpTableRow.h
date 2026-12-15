#pragma once

#include "IpAddress.h"
#include <string>
#include <windows.h>
#include <iphlpapi.h>

namespace tt195361::NetworkMonitor::model
{

class ExtendedTcpTableRow
{
public:
    explicit ExtendedTcpTableRow(const MIB_TCPROW_OWNER_PID& row);

    [[nodiscard]] std::string state() const;
    [[nodiscard]] std::string localAddress() const { return m_localAddress.asString(); }
    [[nodiscard]] DWORD localPort() const { return m_localPort; }
    [[nodiscard]] std::string remoteAddress() const { return m_remoteAddress.asString(); }
    [[nodiscard]] DWORD remotePort() const { return m_remotePort; }
    [[nodiscard]] DWORD owningPid() const { return m_owningPid; }

private:
    const DWORD m_mibState;
    const IpAddress m_localAddress;
    const DWORD m_localPort;
    const IpAddress m_remoteAddress;
    const DWORD m_remotePort;
    const DWORD m_owningPid;
};

} // namespace tt195361::NetworkMonitor::model