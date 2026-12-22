#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class Car {
private:
    string brand, model;
    int year = 0;
    double price = 0;
public:
    Car(string b = "", string m = "", int y = 0, double p = 0)
        : brand(b), model(m), year(y), price(p) {}

    void displayDetails() const {
        cout << "Brand: " << brand
             << " | Model: " << model
             << " | Year: " << year
             << " | Price: " << fixed << setprecision(2) << price
             << endl;
    }
};
int main() {
    Car cars[2];
    for (int i = 0; i < 2; ++i) {
        string brand, model;
        int year;
        double price;

        cout << "Enter brand for Car " << i + 1 << ": ";
        cin >> brand;
        cout << "Enter model for Car " << i + 1 << ": ";
        cin >> model;
        cout << "Enter year for Car " << i + 1 << ": ";
        cin >> year;
        cout << "Enter price for Car " << i + 1 << ": ";
        cin >> price;
        cars[i] = Car(brand, model, year, price);
    }
    cout << "\n--- Car Details ---\n";
    for (const Car& car : cars)
        car.displayDetails();
}