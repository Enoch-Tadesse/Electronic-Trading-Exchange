#pragma once

#include <deque>

#include "order.hpp"

struct PriceLevel {
        std::deque<Order> orders;

        // total quantity available at this price level
        int total_quantity() const {
            int total = 0;
            for (const auto& o : orders) total += o.remaining();

            return total;
        }

        bool empty() const { return orders.empty(); }
};
