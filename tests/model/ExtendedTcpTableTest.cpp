#include "model/ExtendedTcpTable.h"
#include <gtest/gtest.h>

using namespace tt195361::NetworkMonitor::model;

TEST(ExtendedTcpTableTest, GetExtendedTcpTable)
{
    const auto rows = ExtendedTcpTable::get();
    EXPECT_FALSE(rows.empty()) << "ExtendedTcpTable::get() should return some rows.";
}
