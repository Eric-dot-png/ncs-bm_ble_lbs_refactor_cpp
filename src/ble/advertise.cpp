#include "advertise.h"

#include <bm/softdevice_handler/nrf_sdh_ble.h>

/** @brief ble advertising singleton instance. 
 *  @TODO refactor this deep macro tree into cleaner code
 */
BLE_ADV_DEF(instance); 

namespace ble::adv
{
    uint32_t init(const config& cfg)
    {
        return ble_adv_init(&instance, &cfg);
    }

    uint32_t start(ble_adv_mode mode) 
    {
        return ble_adv_start(&instance, mode);
    };
};
