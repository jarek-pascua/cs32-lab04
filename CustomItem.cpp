#include "CustomItem.h" 
#include <sstream>
#include <string>
#include <map>
#include <iomanip>
using namespace std; 

static double base_for_size(const string& s) 
{
    if (s == "medium") {
        return 5.00; 
    }
    if (s == "small") {
        return 3.00; 
    }
    return 6.50;
}

CustomItem::CustomItem(string s) : IceCreamItem(s) {
    basePrice = base_for_size(s);
    price = basePrice; 
}

CustomItem::~CustomItem() = default; 

void CustomItem::addTopping(string topping) 
{
    toppingOunces[topping] += 1;
}

double CustomItem::getPrice() 
{
    int totalOz = 0;
    for (const auto& kv : toppingOunces) totalOz += kv.second;
    return basePrice + 0.40 * static_cast<double>(totalOz);
}

string CustomItem::composeItem() 
{
    stringstream ss;
    ss << "Custom Size: " << size << "\n";
    ss << "Toppings:\n";
    for (const auto& kv : toppingOunces) {
        ss << kv.first << ": " << kv.second << " oz\n";
    }
    ss << fixed << setprecision(2) << "Price: $" << getPrice() << "\n";
    return ss.str();
}

