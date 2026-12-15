#include "model/TcpState.h"
#include <gtest/gtest.h>
#include <format>

using namespace tt195361::NetworkMonitor::model;

TEST(TcpStateTest, ToString)
{
    const auto doTest = [](const MIB_TCP_STATE state, const std::string& expectedString) {
        SCOPED_TRACE(std::format("Testing MIB_TCP_STATE: {}", static_cast<int>(state)));
        EXPECT_EQ(TcpState::toString(state), expectedString);
    };

    doTest(MIB_TCP_STATE_CLOSED, "Closed");
    doTest(MIB_TCP_STATE_LISTEN, "Listen");
    doTest(MIB_TCP_STATE_SYN_SENT, "Syn Sent");
    doTest(MIB_TCP_STATE_SYN_RCVD, "Syn Received");
    doTest(MIB_TCP_STATE_ESTAB, "Established");
    doTest(MIB_TCP_STATE_FIN_WAIT1, "Fin Wait 1");
    doTest(MIB_TCP_STATE_FIN_WAIT2, "Fin Wait 2");
    doTest(MIB_TCP_STATE_CLOSE_WAIT, "Close Wait");
    doTest(MIB_TCP_STATE_CLOSING, "Closing");
    doTest(MIB_TCP_STATE_LAST_ACK, "Last Ack");
    doTest(MIB_TCP_STATE_TIME_WAIT, "Time Wait");
    doTest(MIB_TCP_STATE_DELETE_TCB, "Delete TCB");
    doTest(static_cast<MIB_TCP_STATE>(999), "Unknown (999)");
}
