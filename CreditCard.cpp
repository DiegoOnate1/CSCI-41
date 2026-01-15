#include "CreditCard.h"


CreditCard::CreditCard(string number, double startBalance) {
    cardNumber = number;
    balance = startBalance;

}

string CreditCard::getCardNumber() const {
    return cardNumber;
}

double CreditCard::getBalance() const {
    return balance;
}

void CreditCard::makeCharge(double amount) {
    balance += amount;
}

void CreditCard::makePayment(double amount) {
    balance -= amount;
}

void CreditCard::Display() const {
    cout << "card Number: " << cardNumber << endl;
    cout << "balance: " << balance << endl;
}