#pragma once 

#include <bm/bluetooth/ble_adv.h>

namespace ble::adv
{
    /// @brief alias for advertising configuration
    using config = ble_adv_config;

    /** @brief method to initialize the advertising module.
     *         captures ble advertising instance.
     *
     *  @param cfg the configuration 
     *
     *  @returns nrf error code 
     */
    uint32_t init(const config& cfg);
    
    /** @brief method to start advertising 
     *
     *  @param advertising mode 
     */
    uint32_t start(ble_adv_mode mode);

    
};
