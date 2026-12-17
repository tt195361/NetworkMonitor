#pragma once

#include <windows.h>
#include <string>

namespace tt195361::NetworkMonitor::model
{

class ProcessInfo
{
public:
    static constexpr auto unknownName = L"Unknown";

    explicit ProcessInfo(DWORD processId);

    [[nodiscard]] const std::wstring& exeName() const { return m_exeName; }

private:
    const std::wstring m_exeName;

    static std::wstring getExeName(DWORD processId);
};

} // namespace tt195361::NetworkMonitor::model
