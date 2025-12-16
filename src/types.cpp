//
// Created by Tarun on 12-12-2025.
//


/**
 * @file types.cpp
 * @brief Implements helper string conversion functions for types used
 *        in the Pro Rata Matching Engine.
 */

#include "../include/common/types.h"

namespace common {
    std::string getPriceInString(const Price &price) noexcept {
        if (price != INVALID_PRICE)
            return std::to_string(price);
        return "INVALID_PRICE";
    }

    std::string getQuantityInString(const Quantity &quantity) noexcept {
        if (quantity != INVALID_QUANTITY)
            return std::to_string(quantity);
        return "INVALID_QUANTITY";
    }

    std::string getOrderIdInString(const OrderId &orderId) noexcept {
        if (orderId != INVALID_ORDER_ID)
            return std::to_string(orderId);
        return "INVALID_ORDER_ID";
    }

    std::string getTickerInString(const TickerId &tickerId) noexcept {
        if (tickerId != INVALID_TICKER_ID)
            return std::to_string(tickerId);
        return "INVALID_TICKER_ID";
    }

    std::string getClientIdInString(const ClientId &clientId) noexcept {
        if (clientId != INVALID_CLIENT_ID)
            return std::to_string(clientId);
        return "INVALID_CLIENT_ID";
    }

    std::string getSideInString(const Side &side) noexcept {
        switch (side) {
            case Side::BUY:
                return "BUY";
            case Side::SELL:
                return "SELL";
            default:
                return "INVALID_SIDE";
        }
    }
}

