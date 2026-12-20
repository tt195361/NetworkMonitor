#pragma once

#include <format>
#include <stdexcept>

namespace tt195361::NetworkMonitor::util
{

class NetworkMonitorError : public std::runtime_error
{
public:
    template<typename... Args>
    explicit NetworkMonitorError(const std::format_string<Args...> fmt, Args&&... args)
        : std::runtime_error(std::format(fmt, std::forward<Args>(args)...))
    {
        // Do nothing here.
    }
};

} // namespace tt195361::NetworkMonitor::util