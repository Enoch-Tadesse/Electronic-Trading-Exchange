#pragma once

#include "types.hpp"

struct Order {
        uint64_t order_id;
        Side side;
        int price;
        int quantity;
        int filled_qty;
        OrderStatus status;
        Timestamp timestamp;

        int remaining() const { return quantity - filled_qty; }

        bool is_active() const {
            return status == OrderStatus::ACTIVE ||
                   status == OrderStatus::PARTIALLY_FILLED;
        }
};
