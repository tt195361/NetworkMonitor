#include "model/WindowsHandle.h"
#include <gtest/gtest.h>

using namespace tt195361::NetworkMonitor::model;

namespace
{
HANDLE makeHandle()
{
    return OpenProcess(PROCESS_QUERY_INFORMATION, FALSE, GetCurrentProcessId());
}
} // namespace

TEST(WindowsHandleTest, Constructor)
{
    const WindowsHandle handle{makeHandle()};
    EXPECT_NE(handle.get(), nullptr) << "Handle should not be nullptr.";
}

TEST(WindowsHandleTest, MoveConstructor)
{
    WindowsHandle handle1{makeHandle()};
    const auto handle1Value = handle1.get();

    const WindowsHandle handle2 = std::move(handle1);
    EXPECT_EQ(handle2.get(), handle1Value) << "Handle2 should have handle1 value.";
    EXPECT_EQ(handle1.get(), nullptr) << "Handle1 should be nullptr.";
}

TEST(WindowsHandleTest, MoveAssignment)
{
    WindowsHandle handle1{makeHandle()};
    WindowsHandle handle2{makeHandle()};
    EXPECT_NE(handle1.get(), nullptr) << "Handle1 should not be nullptr.";
    EXPECT_NE(handle2.get(), nullptr) << "Handle2 should not be nullptr.";
    EXPECT_NE(handle1.get(), handle2.get()) << "Handle1 and 2 should not be the same.";

    const auto handle2Value = handle2.get();
    handle1 = std::move(handle2);
    EXPECT_EQ(handle1.get(), handle2Value) << "Handle1 should have handle2 value.";
    EXPECT_EQ(handle2.get(), nullptr) << "Handle2 should be nullptr.";
}

TEST(WindowsHandleTest, BoolOperator)
{
    WindowsHandle nullHandle{nullptr};
    EXPECT_FALSE(nullHandle) << "nullptr should be evaluated as false.";

    WindowsHandle invalidHandle{INVALID_HANDLE_VALUE};
    EXPECT_FALSE(invalidHandle) << "INVALID_HANDLE_VALUE should be evaluated as false.";

    WindowsHandle validHandle{makeHandle()};
    EXPECT_TRUE(validHandle) << "Valid handle should be evaluated as true.";
}