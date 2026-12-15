#pragma once

#include <string>
#include <windows.h>
#include <tcpmib.h>

namespace tt195361::NetworkMonitor::model
{

namespace TcpState
{
    std::string toString(MIB_TCP_STATE mibState);
};

} // namespace tt195361::NetworkMonitor::model
