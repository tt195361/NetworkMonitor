#pragma once

#include "ExtendedTcpTableRow.h"
#include "ProcessInfo.h"
#include <string>

namespace tt195361::NetworkMonitor::model
{

class ConnectionTableRow
{
public:
    ConnectionTableRow(ExtendedTcpTableRow tcpTableRow, ProcessInfo processInfo);

    [[nodiscard]] std::string state() const { return m_tcpTableRow.state(); }
    [[nodiscard]] std::string localAddress() const { return m_tcpTableRow.localAddress(); }
    [[nodiscard]] DWORD localPort() const { return m_tcpTableRow.localPort(); }
    [[nodiscard]] std::string remoteAddress() const { return m_tcpTableRow.remoteAddress(); }
    [[nodiscard]] DWORD remotePort() const { return m_tcpTableRow.remotePort(); }
    [[nodiscard]] DWORD owningPid() const { return m_tcpTableRow.owningPid(); }
    [[nodiscard]] std::wstring exeName() const { return m_processInfo.exeName(); }

private:
    const ExtendedTcpTableRow m_tcpTableRow;
    const ProcessInfo m_processInfo;
};

} // namespace tt195361::NetworkMonitor::model
