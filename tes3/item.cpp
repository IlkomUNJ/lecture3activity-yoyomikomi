#include "item.h"
#include <iostream>
using namespace std;

int Item::getId() const{
    return id;
}

string Item::getName() const{
    return name;
}

double Item::getPrice() const{
    return price;
}

int Item::getQuantity() const{
    return quantity;
}

void Item::setName(const string& name){
    this->name = name;
}

void Item::setPrice(double price){
    this->price = price;
}

void Item::setQuantity(int quantity){
    this->quantity = quantity;
}

void Item::updateAll(const string& name, double price, int quantity){
    this->name = name;
    this->price = price;
    this->quantity = quantity;
}

void Item::printItem() const{
    cout << "ID: " << id << endl;
    cout << "Name: " << name << endl;
    cout << "Price: " << price << endl;
    cout << "Quantity: " << quantity << endl;
}