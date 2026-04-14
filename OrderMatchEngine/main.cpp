#include <iostream>

#include "structure.hpp"
#include "order.cpp"

int main()
{
    Exchange PSE;
    int id;
    bool buy;
    double price;
    double quantity;

    id = 1;
    buy = true;
    price = 7105.00;
    quantity = 55;
    addOrders(PSE, "PRJ", {id, buy, price, quantity});

    id = 2;
    buy = true;
    price = 7106.00;
    quantity = 85;
    addOrders(PSE, "PRJ", {id, buy, price, quantity});

    id = 3;
    buy = false;
    price = 7105.00;
    quantity = 25;
    addOrders(PSE, "PRJ", {id, buy, price, quantity});

    matchOrders(PSE, "PRJ");
    return 0;
}