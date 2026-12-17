#pragma once

#include <windows.h>

namespace tt195361::NetworkMonitor::model
{

class WindowsHandle
{
public:
    WindowsHandle() = delete;
    explicit WindowsHandle(HANDLE handle) noexcept;
    ~WindowsHandle() { close(); }

    WindowsHandle(const WindowsHandle&) = delete;
    WindowsHandle& operator=(const WindowsHandle&) = delete;

    WindowsHandle(WindowsHandle&& other) noexcept;
    WindowsHandle& operator=(WindowsHandle&& other) noexcept;

    explicit operator bool() const noexcept { return isValid(); }
    [[nodiscard]] HANDLE get() const noexcept { return m_handle; }

private:
    HANDLE m_handle = nullptr;

    void close() noexcept;
    [[nodiscard]] bool isValid() const noexcept;
};

} // namespace tt195361::NetworkMonitor::model