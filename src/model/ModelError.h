#pragma once

#include <stdexcept>

namespace tt195361::NetworkMonitor::model
{

class ModelError : public std::runtime_error
{
public:
    explicit ModelError(const std::string& message)
        : std::runtime_error(message)
    {
        // Do nothing here.
    }
};

} // namespace tt195361::NetworkMonitor::model