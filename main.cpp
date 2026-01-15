#include "CreditCard.h"

int main() {
    CreditCard card("4321-8765-1211-1098", 800.0);

    card.makeCharge(75.0);
    card.makePayment(30.0);
    card.Display();

    return 0;
}

"g++ main.cpp CreditCard.cpp -o main
./main"