#ifndef INVENTORY_H
#define INVENTORY_H

#include <string>
#include <vector>
#include "database.h"

struct Item {
    int id;
    std::string name;
    int quantity;
    double price;
    int threshold;
};

class InventoryService {
public:
    explicit InventoryService(Database& db);

    void addItem(const std::string& name, int qty, double price, int threshold);
    void updateQuantity(int id, int qty);
    void removeItem(int id);

    std::vector<Item> getAllItems();   // 👈 REQUIRED

private:
    Database& database;
};

#endif
