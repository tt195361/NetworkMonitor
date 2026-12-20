#pragma once

#include <maxminddb.h>
#include <string>

namespace tt195361::NetworkMonitor::model
{

class GeoInfo
{
public:
    GeoInfo();
    ~GeoInfo();

    [[nodiscard]] std::string getCountry(const std::string& ipAddress) const;

private:
    int m_dbStatus{MMDB_SUCCESS};
    MMDB_s m_mmdb{};
};

} // namespace tt195361::NetworkMonitor::model
