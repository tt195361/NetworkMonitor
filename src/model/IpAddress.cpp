#include "IpAddress.h"
#include <ws2tcpip.h>

namespace
{
    std::string dwAddressToString(const DWORD dwAddress)
    {
        IN_ADDR addr;
        addr.S_un.S_addr = dwAddress;

        char buffer[INET_ADDRSTRLEN];
        InetNtopA(AF_INET, &addr, buffer, sizeof(buffer));

        return buffer;
    }
}

namespace tt195361::NetworkMonitor::model
{

IpAddress::IpAddress(const DWORD dwAddress)
    : m_dwAddress(dwAddress)
    , m_strAddress(dwAddressToString(dwAddress))
{
    // Do nothing here.
}

} // namespace tt195361::NetworkMonitor::model
