#include <iostream>
#include <string>
#include <algorithm>

#include "structure.hpp"

void addOrders(Exchange &exchange, std::string ticker, Order newOrder)
{
    if (newOrder.buy)
    {
        exchange.ExchangeBook[ticker].bids.push(newOrder);
    }
    else
    {
        exchange.ExchangeBook[ticker].asks.push(newOrder);
    }
}

void matchOrders(Exchange &exchange, std::string ticker)
{
    OrderBook &book = exchange.ExchangeBook[ticker];
    while ((!book.bids.empty()) && (!book.asks.empty()))
    {
        Order topBid = book.bids.top();
        Order topAsk = book.asks.top();
        if (topBid.price < topAsk.price)
        {
            break;
        }
        else if (topBid.price >= topAsk.price)
        {
            book.bids.pop();
            book.asks.pop();
            double tradeQty;
            tradeQty = std::min(topBid.quantity, topAsk.quantity);
            std::cout << "TRADE ECECUTED: [" << tradeQty << "] shares of [" << ticker << "] at $[" << topAsk.price << "]" << std::endl;
            topBid.quantity -= tradeQty;
            topAsk.quantity -= tradeQty;
            if (topBid.quantity > 0)
            {
                book.bids.push(topBid);
            }
            if (topAsk.quantity > 0)
            {
                book.asks.push(topAsk);
            }
        }
    }
}