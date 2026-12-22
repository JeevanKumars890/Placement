#include <iostream>
#include <string>
using namespace std;
class Order {
protected:
    int orderId;
    string customerName;
    double orderAmount;
    double deliveryCharges;
public:
    void getOrderDetails() {
        cout << "Enter order ID: ";
        cin >> orderId;
        cout << "Enter customer name: ";
        getline(cin >> ws, customerName);
        cout << "Enter order amount: ";
        cin >> orderAmount;
    }
    void getDeliveryCharges(const string& type) {
        cout << "Enter " << type << " delivery charges: ";
        cin >> deliveryCharges;
    }
    void displayBill() const {
        cout << "Order ID: " << orderId << '\n'
             << "Customer Name: " << customerName << '\n'
             << "Order Amount: " << orderAmount << '\n'
             << "Delivery Charges: " << deliveryCharges << '\n'
             << "Total Amount: " << orderAmount + deliveryCharges << '\n';
    }
};
class ExpressOrder : public Order {
public:
    void getExpressOrderDetails() {
        getOrderDetails();
        getDeliveryCharges("express");
    }
    void displayExpressOrderBill() const { displayBill(); }
};
class StandardOrder : public Order {
public:
    void getStandardOrderDetails() {
        getOrderDetails();
        getDeliveryCharges("standard");
    }
    void displayStandardOrderBill() const { displayBill(); }
};
int main() {
    ExpressOrder express;
    StandardOrder standard;
    cout << "--- Express Order Details ---\n";
    express.getExpressOrderDetails();
    cout << "\n--- Express Order Bill ---\n";
    express.displayExpressOrderBill();
    cout << "\n--- Standard Order Details ---\n";
    standard.getStandardOrderDetails();
    cout << "\n--- Standard Order Bill ---\n";
    standard.displayStandardOrderBill();
}