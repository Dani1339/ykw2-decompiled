#include <ctr/nex.h>

namespace nn
{
namespace nex
{
    /**
     * @brief StationConnectionInfo::reset
     * @address 0x00340ECC
     * Resets the station connection state by clearing both fields of the internal
     * NexElement structure and zeroing the connection port.
     */
#ifdef __ARMCC_VERSION
    void StationConnectionInfo::reset()
    {
        m_element.unk_01 = 0;
        m_element.unk_02 = 0;
        m_port = 0;
    }
#endif /* __ARMCC_VERSION */

    /**
     * @brief StationConnectionInfo::setPort
     * @address 0x00340EAC
     * Sets the network port (offset 0x0C) for this station connection.
     * @param port 16-bit network port number.
     * @return Always returns 0 (success).
     */
#ifdef __ARMCC_VERSION
    u32 StationConnectionInfo::setPort(u16 port)
    {
        m_port = port;
        return 0;
    }
#endif /* __ARMCC_VERSION */

    /**
     * @brief StationConnectionInfo::setElement
     * @address 0x00340EB8
     * Sets the internal network element by delegating to NexElement::operator=.
     * @param element Reference to the source NexElement.
     * @return Always returns 0 (success).
     */
#ifdef __ARMCC_VERSION
    u32 StationConnectionInfo::setElement(const NexElement &element)
    {
        m_element = element;
        return 0;
    }
#endif /* __ARMCC_VERSION */

}
}

#ifndef __ARMCC_VERSION
#include "StationConnectionInfo_gcc_fallback.inc"
#endif /* __ARMCC_VERSION */
