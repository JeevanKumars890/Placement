#include <iostream>
#include <string>
using namespace std;
class FoodOrder {
protected:
    int orderNumber;
    string customerName;
    double amount;
    void display(const string& type) const {
        cout << "Order Type: " << type << '\n'
             << "Order Number: " << orderNumber << '\n'
             << "Customer Name: " << customerName << '\n'
             << "Order Amount: " << amount << '\n';
    }
public:
    FoodOrder(int number, const string& name, double cost)
        : orderNumber(number), customerName(name), amount(cost) {}
    virtual void displayOrderDetails() const = 0;
    virtual ~FoodOrder() = default;
};
class RegularOrder : public FoodOrder {
public:
    using FoodOrder::FoodOrder;
    void displayOrderDetails() const override { display("Regular Order"); }
};
class ExpressOrder : public FoodOrder {
public:
    using FoodOrder::FoodOrder;
    void displayOrderDetails() const override { display("Express Order"); }
};
class PremiumOrder : public FoodOrder {
public:
    using FoodOrder::FoodOrder;
    void displayOrderDetails() const override { display("Premium Order"); }
};
int main() {
    int n1, n2, n3;
    string name1, name2, name3;
    double a1, a2, a3;
    cout << "Enter Regular Order Number, Customer Name and Amount: ";
    cin >> n1 >> name1 >> a1;
    cout << "Enter Express Order Number, Customer Name and Amount: ";
    cin >> n2 >> name2 >> a2;
    cout << "Enter Premium Order Number, Customer Name and Amount: ";
    cin >> n3 >> name3 >> a3;
    RegularOrder r(n1, name1, a1);
    ExpressOrder e(n2, name2, a2);
    PremiumOrder p(n3, name3, a3);
    FoodOrder* orders[] = {&r, &e, &p};
    cout << "\n--- Food Order Details ---\n";
    for (int i = 0; i < 3; ++i) {
        orders[i]->displayOrderDetails();
        if (i < 2) cout << '\n';
    }
}