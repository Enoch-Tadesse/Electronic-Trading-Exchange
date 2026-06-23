#pragma once
#include <cstdint>
#include <functional>
#include <map>
#include <optional>
#include <unordered_map>

#include "order.hpp"
#include "price_level.hpp"
#include "types.hpp"

class OrderBool {
    public:
        // getters -------------

        // best bid - highest buy price
        std::optional<int> best_bid() const {
            if (buy_side_.empty()) return std::nullopt;
            return buy_side_.begin()->first;
        }

        // best ask - lowest sell price
        std::optional<int> best_ask() const {
            if (sell_side_.empty()) return std::nullopt;
            return sell_side_.begin()->first;
        }

        // current spreak (best ask  - best bid)
        std::optional<int> spreak() const {
            if (buy_side_.empty() || sell_side_.empty()) return std::nullopt;
            return sell_side_.begin()->first - buy_side_.begin()->first;
        }

        // find and order by id
        Order* find_order(uint64_t order_id) {
            auto loc = order_index_.find(order_id);
            if (loc == order_index_.end()) return nullptr;
            return &(*(loc->second.it));
        }

        // setters -----------
        void add_order(const Order& order) {
            switch (order.side) {
                case Side::BUY:
                    break;
                case Side::SELL:
                    break;
                default:

                    break;
            }
        }

        bool remove_order(uint64_t order_id);

        bool modify_order(uint64_t order_id, int new_price, int new_quantity);

        Order apply_fill(uint64_t order_id, int fill_qty);

        bool is_matchable() const;

        // views ---------

        const std::map<int, PriceLevel, std::greater<int>>& buy_levels() const {
            return buy_side_;
        }

        const std::map<int, PriceLevel>& sell_levels() const {
            return sell_side_;
        }

    private:
        std::map<int, PriceLevel, std::greater<int>> buy_side_;

        std::map<int, PriceLevel> sell_side_;

        struct OrderLocation {
                Side side;
                int price;
                std::deque<Order>::iterator it;
        };
        std::unordered_map<uint64_t, OrderLocation> order_index_;
};
