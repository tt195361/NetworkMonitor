#include "TcpState.h"
#include <format>

namespace tt195361::NetworkMonitor::model
{

std::string TcpState::toString(const MIB_TCP_STATE mibState)
{
    switch (mibState)
    {
    case MIB_TCP_STATE_CLOSED:
        return "Closed";
    case MIB_TCP_STATE_LISTEN:
        return "Listen";
    case MIB_TCP_STATE_SYN_SENT:
        return "Syn Sent";
    case MIB_TCP_STATE_SYN_RCVD:
        return "Syn Received";
    case MIB_TCP_STATE_ESTAB:
        return "Established";
    case MIB_TCP_STATE_FIN_WAIT1:
        return "Fin Wait 1";
    case MIB_TCP_STATE_FIN_WAIT2:
        return "Fin Wait 2";
    case MIB_TCP_STATE_CLOSE_WAIT:
        return "Close Wait";
    case MIB_TCP_STATE_CLOSING:
        return "Closing";
    case MIB_TCP_STATE_LAST_ACK:
        return "Last Ack";
    case MIB_TCP_STATE_TIME_WAIT:
        return "Time Wait";
    case MIB_TCP_STATE_DELETE_TCB:
        return "Delete TCB";
    case MIB_TCP_STATE_RESERVED:
        return "Reserved";
    default:
        return std::format("Unknown ({})", static_cast<int>(mibState));
    }
}

} // namespace tt195361::NetworkMonitor::model
