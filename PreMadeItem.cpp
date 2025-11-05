#include "PreMadeItem.h"

#include <sstream>
#include <iomanip>
#include <string>

using namespace std;

static double base_for_premade(const string& s)
{
    if (s == "medium") return 6.00;
    if (s == "small")  return 4.00;
    return 7.50;
}

PreMadeItem::PreMadeItem(string nm, string s)
: IceCreamItem(s), name(nm) {
    basePrice = base_for_premade(s);
    price = basePrice;
}

PreMadeItem::~PreMadeItem() = default;

double PreMadeItem::getPrice() 
{
    return basePrice;
}

string PreMadeItem::composeItem()
{
    stringstream ss;
    ss << "Pre-made Size: " << size << "\n";
    ss << "Pre-made Item: " << name << "\n";
    ss << fixed << setprecision(2) << "Price: $" << getPrice() << "\n";
    return ss.str();
}
