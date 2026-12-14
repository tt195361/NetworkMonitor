#include "model/ExtendedTcpTable.h"
#include <gtest/gtest.h>

using namespace tt195361::NetworkMonitor;

TEST(ExtendedTcpTableTest, GetExtendedTcpTable)
{
    const auto rows = model::ExtendedTcpTable::get();
    EXPECT_FALSE(rows.empty()) << "ExtendedTcpTable::get() should return some rows.";
}
