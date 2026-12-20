#include "GeoInfo.h"
#include "util/NetworkMonitorError.h"

namespace
{
constexpr auto mmdbName = "user-country.mmdb";
constexpr auto unknown = "";
const char* countrySearchPath[] = {"country", "iso_code", nullptr};
} // namespace

namespace tt195361::NetworkMonitor::model
{

GeoInfo::GeoInfo()
{
    m_dbStatus = MMDB_open(mmdbName, MMDB_MODE_MMAP, &m_mmdb);
    if (m_dbStatus != MMDB_SUCCESS)
    {
        throw util::NetworkMonitorError(
                R"(Failed to open "{}": {}.)", mmdbName, MMDB_strerror(m_dbStatus)
        );
    }
}

GeoInfo::~GeoInfo()
{
    if (m_dbStatus == MMDB_SUCCESS)
    {
        MMDB_close(&m_mmdb);
    }
}

std::string GeoInfo::getCountry(const std::string& ipAddress) const
{
    if (m_dbStatus != MMDB_SUCCESS)
    {
        return unknown;
    }

    int gaiError;
    int mmdbError;
    auto lookUpResult = MMDB_lookup_string(&m_mmdb, ipAddress.c_str(), &gaiError, &mmdbError);
    if (!lookUpResult.found_entry)
    {
        return unknown;
    }

    MMDB_entry_data_s entryData;
    const auto entryStatus = MMDB_aget_value(&lookUpResult.entry, &entryData, countrySearchPath);
    if (entryStatus != MMDB_SUCCESS || !entryData.has_data)
    {
        return unknown;
    }

    return {entryData.utf8_string, entryData.data_size};
}

} // namespace tt195361::NetworkMonitor::model
