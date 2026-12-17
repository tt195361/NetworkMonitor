#include "model/ProcessInfo.h"
#include <gtest/gtest.h>

using namespace tt195361::NetworkMonitor::model;

TEST(ProcessInfoTest, ExeName)
{
    const auto currentProcessId = GetCurrentProcessId();
    const auto processInfo = ProcessInfo{currentProcessId};
    const auto& exeName = processInfo.exeName();
    EXPECT_FALSE(exeName.empty());
    EXPECT_NE(exeName, ProcessInfo::unknownName) << "Should be something other than 'Unknown'.";
}