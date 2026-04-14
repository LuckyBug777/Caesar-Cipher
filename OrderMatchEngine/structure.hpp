#pragma once

#include <queue>
#include <vector>
#include <unordered_map>

struct Order
{
    int orderId;
    bool buy;
    double price;
    double quantity;
};

struct CompareBids
{
    bool operator()(const Order &a, const Order &b)
    {
        return a.price < b.price;
    }
};

struct CompareAsks
{
    bool operator()(const Order &a, const Order &b)
    {
        return a.price > b.price;
    }
};

struct OrderBook
{
    std::priority_queue<Order, std::vector<Order>, CompareBids> bids;
    std::priority_queue<Order, std::vector<Order>, CompareAsks> asks;
};

struct Exchange
{
    std::unordered_map<std::string, OrderBook> ExchangeBook;
};
