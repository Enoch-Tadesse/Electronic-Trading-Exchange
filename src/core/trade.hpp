#pragma once

#include "types.hpp"

struct Trade {
        uint64_t trade_id;
        uint64_t buy_order_id;
        uint64_t sell_order_id;
        int price;
        // execution price is always the resting order's price. not the incoming
        // order's price.
        // meaning the passive order sets the price.
        int quantity;
        Timestamp timestamp;
};
