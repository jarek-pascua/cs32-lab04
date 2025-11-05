#pragma once

#include "IceCreamItem.h"
#include <map>
#include <string>

class CustomItem : public IceCreamItem {
public:
    explicit CustomItem(std::string size);
    virtual ~CustomItem();
    void addTopping(std::string topping);
    std::string composeItem() override;
    double getPrice() override;

private:
    double basePrice = 0.0;
    std::map<std::string,int> toppingOunces;
};
