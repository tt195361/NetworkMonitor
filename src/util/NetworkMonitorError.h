#pragma once

#include <stdexcept>

namespace tt195361::NetworkMonitor::util
{

class NetworkMonitorError : public std::runtime_error
{
public:
    explicit NetworkMonitorError(const std::string& message)
        : std::runtime_error(message)
    {
        // Do nothing here.
    }
};

} // namespace tt195361::NetworkMonitor::util