#include "model/GeoInfo.h"
#include <gtest/gtest.h>

using namespace tt195361::NetworkMonitor::model;

TEST(GeoInfoTest, GetCountry)
{
    const auto geoInfo = GeoInfo();
    constexpr auto ipAddress = "8.8.8.8";
    const auto country = geoInfo.getCountry(ipAddress);
    EXPECT_EQ(country, "US");
}