#include <iostream>
#include <memory>
#include <iomanip>

#include "ConcreteBeverages.h"
#include "Addons.h"

int main() {
    using std::cout;
    using std::endl;

    cout << std::fixed << std::setprecision(2);


    std::shared_ptr<Beverage> drink1 = std::make_shared<Espresso>();
    drink1 = std::make_shared<Milk>(drink1);
    drink1 = std::make_shared<Sugar>(drink1);
    cout << drink1->GetDescription() << " " << drink1->Cost() << " тг" << endl;


    std::shared_ptr<Beverage> drink2 = std::make_shared<Latte>();
    drink2 = std::make_shared<WhippedCream>(drink2);
    drink2 = std::make_shared<Syrup>(drink2, "Vanilla");
    cout << drink2->GetDescription() << " " << drink2->Cost() << " тг" << endl;


    std::shared_ptr<Beverage> drink4 = std::make_shared<Tea>();
    cout << drink4->GetDescription() << " " << drink4->Cost() << " тг" << endl;

    return 0;
}