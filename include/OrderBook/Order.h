//
// Created by Tarun on 12-12-2025.
//

#ifndef PRO_RATA_MATCHING_ENGINE_ORDER_H
#define PRO_RATA_MATCHING_ENGINE_ORDER_H

#include "common/types.h"

using namespace common;

namespace OrderBook {
    class Order {
    private:
        OrderId order_id_ = INVALID_ORDER_ID;
        ClientId client_id_ = INVALID_CLIENT_ID;
        TickerId ticker_id_ = INVALID_TICKER_ID;
        Price price_ = INVALID_PRICE;

        Side side_ = Side::INVALID;
        Quantity quantity_ = INVALID_QUANTITY;

    public:
        [[nodiscard]] OrderId get_order_id() const {
            return order_id_;
        }

        [[nodiscard]] ClientId get_client_id() const {
            return client_id_;
        }

        [[nodiscard]] TickerId get_ticker_id() const {
            return ticker_id_;
        }

        [[nodiscard]] Price get_price() const {
            return price_;
        }

        [[nodiscard]] Side get_side() const {
            return side_;
        }

        [[nodiscard]] Quantity get_quantity() const {
            return quantity_;
        }

        void set_order_id(const OrderId order_id) {
            order_id_ = order_id;
        }

        void set_client_id(const ClientId client_id) {
            client_id_ = client_id;
        }

        void set_ticker_id(const TickerId ticker_id) {
            ticker_id_ = ticker_id;
        }

        void set_price(const Price price) {
            price_ = price;
        }

        void set_side(const Side side) {
            side_ = side;
        }

        void set_quantity(const Quantity quantity) {
            quantity_ = quantity;
        }
    };
}


#endif //PRO_RATA_MATCHING_ENGINE_ORDER_H
