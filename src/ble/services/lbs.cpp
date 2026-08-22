#include "lbs.h"

/** @brief ble lbs singleton instance. 
 *  @TODO refactor this deep macro tree into cleaner code
 */
BLE_LBS_DEF(__instance); /* BLE LED Button Service instance */

static bool __instance_initialized = false;

namespace ble::lbs 
{
    uint32_t init(const config& cfg)
    {
        uint32_t result = ble_lbs_init(&__instance, &cfg);
        __instance_initialized = (result == NRF_SUCCESS);
        return result;
    }

    etl::optional<ble_uuid_t> uuid()
    { 
        if (!__instance_initialized)
        {
            return etl::nullopt;
        }

        return ble_uuid_t { 
            .uuid = BLE_UUID_LBS_SERVICE, 
            .type = __instance.uuid_type 
        };
    }

    uint32_t button_changed(uint16_t conn_handle, bm_buttons_evt_type new_state)
    {
        return ble_lbs_on_button_change(&__instance, conn_handle, new_state);
    }
}
