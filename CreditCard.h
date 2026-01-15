#ifndef CreditCard_h
#define CreditCard_h

#include <string>
#include <iostream>
using namespace std;


class CreditCard {
private:
    string cardNumber;
    double balance;

public:
    CreditCard(string number, double balance);

    string getCardNumber() const;
    double getBalance() const;

    void makeCharge(double amount);
    void makePayment(double amount);

    void Display() const;
};

#endif