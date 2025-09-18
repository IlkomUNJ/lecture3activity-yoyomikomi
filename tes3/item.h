#ifndef ITEM_H
#define ITEM_H

#include <string>
#include <vector>
using namespace std;

class Item {
    private:
    int id;
    string name;
    double price;
    int quantity;

    public:
    Item(int id, string name, double price, int quantity){
        this->id = id;
        this->name = name;
        this->price = price;
        this->quantity = quantity;
    }

    int getId() const;
    string getName() const;
    double getPrice() const;
    int getQuantity() const;

    void setName(const string& name);
    void setPrice(double price);
    void setQuantity(int quantity);

    void updateAll(const string& name, double price, int quantity);
    void printItem() const;
};
#endif