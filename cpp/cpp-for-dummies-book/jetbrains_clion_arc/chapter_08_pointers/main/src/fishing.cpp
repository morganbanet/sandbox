#include <iostream>

using namespace std;

int stop_and_buy_bait(int customer_money);

int go_fishing(int customer_money) {
    int number_of_worms = stop_and_buy_bait(customer_money);

    if (number_of_worms > 0) {
        return true;
    }

    return false;
}

int stop_and_buy_bait(int customer_money) {
    if (customer_money > 0) {
        int worms_bought = customer_money * 20;
        return worms_bought;
    }

    return 0;
}