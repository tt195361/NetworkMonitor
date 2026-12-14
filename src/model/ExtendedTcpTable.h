#pragma once

#include "ExtendedTcpTableRow.h"
#include <vector>

namespace tt195361::NetworkMonitor::model
{

class ExtendedTcpTable
{
public:
    static std::vector<ExtendedTcpTableRow> get();
};

} // namespace tt195361::NetworkMonitor::model
