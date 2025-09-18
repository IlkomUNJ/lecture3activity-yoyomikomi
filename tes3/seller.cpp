#include "seller.h"
#include <iostream>
using namespace std;

int Seller::getId() const{
    return id;
}

string Seller::getName() const{
    return name;
}

double Seller::getSavings() const{
    return savings;
}

void Seller::setName(const string& name){
    this->name = name;
}

void Seller::setSavings(double amount){
    this->savings = amount;
}

void Seller::addItem(Item item){
    inventory.push_back(item);
}

void Seller::displayItems() const {
    cout << "Items on sale by " << name << ":" << endl;
    for (const Item& item : inventory){
        item.printItem(); // already shows name, price, quantity
        cout << "Quantity: " << item.getQuantity() << endl;
        cout << "Price: $" << item.getPrice() << endl;
        cout << "------------------------" << endl;
    }
}

void Seller::receivePayment(double amount){
    savings += amount;
}

void Seller::withdrawSavings(double amount){
    savings -= amount;
}