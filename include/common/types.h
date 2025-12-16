//
// Created by Tarun on 12-12-2025.
//

#ifndef PRO_RATA_MATCHING_ENGINE_TYPES_H
#define PRO_RATA_MATCHING_ENGINE_TYPES_H

/**
 * @file types.h
 * @brief Defines core strongly-typed aliases, constants, and helper conversion functions
 *        used across the Pro Rata Matching Engine.
 */

#include <cstdint>
#include <limits>
#include <string>

namespace common {
     /// @brief Alias representing a price value in the matching engine.
     typedef std::uint32_t Price;
     /// @brief Special constant representing an invalid price value.
     constexpr Price INVALID_PRICE = std::numeric_limits<Price>::max();
     /**
          * @brief Converts a price value to a string.
          *
          * @param price Price value to convert.
          * @return String representation of the price, or "INVALID" if price equals INVALID_PRICE.
          */
     inline std::string getPriceInString(const Price &price) noexcept;

     /// @brief Alias representing quantity used in orders.
     typedef std::uint64_t Quantity;
     /// @brief Special constant representing an invalid quantity.
     constexpr Quantity INVALID_QUANTITY = std::numeric_limits<Quantity>::max();
     /**
          * @brief Converts a quantity value to a string.
          *
          * @param quantity Quantity value to convert.
          * @return String representation of the quantity, or "INVALID" if quantity equals INVALID_QUANTITY.
          */
     inline std::string getQuantityInString(const Quantity &quantity) noexcept;

     /// @brief Alias representing the unique identifier of an order.
     typedef std::uint64_t OrderId;
     /// @brief Special constant representing an invalid order ID.
     constexpr OrderId INVALID_ORDER_ID = std::numeric_limits<OrderId>::max();
     /**
          * @brief Converts an order ID to a string.
          *
          * @param orderId Order ID value to convert.
          * @return String representation of the order ID, or "INVALID" if orderId equals INVALID_ORDER_ID.
          */
     inline std::string getOrderIdInString(const OrderId &orderId) noexcept;

     /// @brief Alias representing ticker identifiers.
     typedef std::uint32_t TickerId;
     /// @brief Special constant representing an invalid ticker identifier.
     constexpr TickerId INVALID_TICKER_ID = std::numeric_limits<TickerId>::max();
     /**
          * @brief Converts a ticker ID to a string.
          *
          * @param tickerId Ticker ID to convert.
          * @return String representation of the ticker ID, or "INVALID" if tickerId equals INVALID_TICKER_ID.
          */
     inline std::string getTickerInString(const TickerId &tickerId) noexcept;

     /// @brief Alias representing unique client ids.
     typedef std::uint32_t ClientId;
     /// @brief Special constant representing an invalid clientId identifier.
     constexpr ClientId INVALID_CLIENT_ID = std::numeric_limits<ClientId>::max();
     /**
               * @brief Converts a Client ID to a string.
               *
               * @param clientId Client ID to convert.
               * @return String representation of the Client ID, or "INVALID" if ClientId equals INVALID_CLIENT_ID.
               */
     inline std::string getClientIdInString(const ClientId &clientId) noexcept;

     /// @brief Represents the side of an order.
     enum class Side: std::int8_t {
          BUY = 1,
          SELL = -1,
          INVALID = 0
     };

     /**
          * @brief Converts an order side to a string.
          *
          * @param side Side value to convert.
          * @return "BUY", "SELL", or "INVALID".
          */
     inline std::string getSideInString(const Side &side) noexcept;
}


#endif //PRO_RATA_MATCHING_ENGINE_TYPES_H
