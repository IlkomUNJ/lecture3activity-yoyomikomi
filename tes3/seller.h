#ifndef SELLER_H
#define SELLER_H
#include "item.h"
#include <vector>
#include <string>

using namespace std;

class Seller{
    private:
    int id;
    string name;
    double savings;
    vector <Item> inventory;

    public:
    Seller(int id, string name, double savings){
        this->id = id;
        this->name = name;
        this->savings = savings;
    }

    int getId() const;
    string getName() const;
    double getSavings() const;

    void setName(const string& name);
    void setSavings(double amount);

    void addItem(Item item);
    void displayItems() const;

    void receivePayment(double amount);
    void withdrawSavings(double amount);
};

#endif