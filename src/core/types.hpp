#pragma once
#include <chrono>

// side of an order
enum class Side : uint8_t { BUY, SELL };

// order lifecycle
enum class OrderStatus : uint8_t {
    ACTIVE,
    FILLED,
    CANCELLED,
    PARTIALLY_FILLED,
};

using Timestamp = std::chrono::time_point<std::chrono::steady_clock>;

inline Timestamp now() { return std::chrono::steady_clock::now(); }
