#pragma once

#include <winsock2.h>   // To use Winsock2
#include <windows.h>
#include <string>

namespace tt195361::NetworkMonitor::model
{

class IpAddress
{
public:
    explicit IpAddress(DWORD dwAddress);

    [[nodiscard]] const std::string& asString() const { return m_strAddress; }

private:
    const DWORD m_dwAddress;
    const std::string m_strAddress;
};

} // namespace tt195361::NetworkMonitor::model
