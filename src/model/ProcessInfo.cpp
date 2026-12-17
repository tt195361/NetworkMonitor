#include "ProcessInfo.h"
#include "WindowsHandle.h"
#include <filesystem>

namespace tt195361::NetworkMonitor::model
{

ProcessInfo::ProcessInfo(const DWORD processId)
    : m_exeName(getExeName(processId))
{
    // Do nothing here.
}

std::wstring ProcessInfo::getExeName(const DWORD processId)
{
    constexpr DWORD desiredAccess = PROCESS_QUERY_LIMITED_INFORMATION;
    constexpr BOOL inheritHandles = FALSE;
    const WindowsHandle processHandle{OpenProcess(desiredAccess, inheritHandles, processId)};
    if (!processHandle)
    {
        return unknownName;
    }

    constexpr DWORD flags = 0; // Win32 path format
    std::wstring exePath(MAX_PATH, L'\0');
    auto size = static_cast<DWORD>(exePath.size());
    if (!QueryFullProcessImageNameW(processHandle.get(), flags, exePath.data(), &size))
    {
        return unknownName;
    }

    exePath.resize(size);
    return std::filesystem::path(exePath).filename().wstring();
}

} // namespace tt195361::NetworkMonitor::model
