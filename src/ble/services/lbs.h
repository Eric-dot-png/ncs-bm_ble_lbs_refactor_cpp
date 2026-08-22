#pragma once 

#include <bm/bm_buttons.h>
#include <bm/bluetooth/services/ble_lbs.h>

#include <etl/optional.h>

namespace ble::lbs
{
    using config = ble_lbs_config;

    uint32_t init(const config& cfg);

    etl::optional<ble_uuid_t> uuid();

    uint32_t button_changed(uint16_t conn_handle, bm_buttons_evt_type new_state);
}
