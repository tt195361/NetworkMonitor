#pragma once

#include <vector>
#include "ConnectionTableRow.h"

namespace tt195361::NetworkMonitor::model
{

class ConnectionTableManager
{
public:
    ConnectionTableManager() = default;

    static std::vector<ConnectionTableRow> getRows();
};

} // namespace tt195361::NetworkMonitor::model
