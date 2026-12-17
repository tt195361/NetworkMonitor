#include "WindowsHandle.h"

namespace tt195361::NetworkMonitor::model
{

WindowsHandle::WindowsHandle(HANDLE handle) noexcept
    : m_handle(handle)
{
    // Do nothing here.
}

WindowsHandle::WindowsHandle(WindowsHandle&& other) noexcept
    : m_handle(other.m_handle)
{
    other.m_handle = nullptr;
}

WindowsHandle& WindowsHandle::operator=(WindowsHandle&& other) noexcept
{
    if (this != &other)
    {
        close();
        m_handle = other.m_handle;
        other.m_handle = nullptr;
    }
    return *this;
}

void WindowsHandle::close() noexcept
{
    if (isValid())
    {
        CloseHandle(m_handle);
    }
    m_handle = nullptr;
}

bool WindowsHandle::isValid() const noexcept
{
    return m_handle != nullptr && m_handle != INVALID_HANDLE_VALUE;
}

} // namespace tt195361::NetworkMonitor::model
