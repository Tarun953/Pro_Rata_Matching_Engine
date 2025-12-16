//
// Created by Tarun on 15-12-2025.
//

#ifndef PRO_RATA_MATCHING_ENGINE_BOOK_H
#define PRO_RATA_MATCHING_ENGINE_BOOK_H

#include "Level.h"
#include "Order.h"
#include "common/types.h"
#include <map>
#include <vector>


namespace OrderBook {
    class Book {
    private:
        std::map<Price, Level> bids_by_price_;
        std::map<Price, Level> asks_by_price_;

    public:
        std::vector<Order> addOrder(const Order &order);
    };
}


#endif //PRO_RATA_MATCHING_ENGINE_BOOK_H
