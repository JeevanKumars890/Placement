#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
class Car {
    string brand, model;
    int year;
    double price;
public:
    Car(string b, string m, int y, double p)
        : brand(b), model(m), year(y), price(p) {}

    void displayDetails() const {
        cout << "Brand: " << brand << " | Model: " << model
             << " | Year: " << year << " | Price: "
             << fixed << setprecision(2) << price << endl;
    }
};
Car inputCar(int n) {
    string brand, model;
    int year;
    double price;
    cout << "Enter brand for Car " << n << ": "; cin >> brand;
    cout << "Enter model for Car " << n << ": "; cin >> model;
    cout << "Enter year for Car " << n << ": "; cin >> year;
    cout << "Enter price for Car " << n << ": "; cin >> price;
    return Car(brand, model, year, price);
}
int main() {
    Car cars[] = {inputCar(1), inputCar(2)};
    cout << "\n--- Car Details ---\n";
    for (const Car& car : cars) car.displayDetails();
}