#pragma once
#include "IceCreamItem.h"
#include <string>

class PreMadeItem : public IceCreamItem {
public:
    PreMadeItem(std::string name, std::string size);
    virtual ~PreMadeItem();
    std::string composeItem() override;
    double getPrice() override;

private:
    std::string name;
    double basePrice = 0.0;
};
