#include <iostream>
#include <string>
using namespace std;
class Vehicle {
protected:
    double dailyRate;
    int days;
    void getDetails(const string& type) {
        cout << "Enter " << type << " rental rate per day: ";
        cin >> dailyRate;
        cout << "Enter number of rental days: ";
        cin >> days;
    }
    void printRent(const string& type) const {
        cout << type << " Rental Charge: " << dailyRate * days << '\n';
    }
public:
    virtual void calculateRent() const = 0;
};
class Car : public Vehicle {
public:
    void getDetails() { Vehicle::getDetails("car"); }
    void calculateRent() const override { printRent("Car"); }
};
class Bike : public Vehicle {
public:
    void getDetails() { Vehicle::getDetails("bike"); }
    void calculateRent() const override { printRent("Bike"); }
};
class Bus : public Vehicle {
public:
    void getDetails() { Vehicle::getDetails("bus"); }
    void calculateRent() const override { printRent("Bus"); }
};
int main() {
    Car car;
    Bike bike;
    Bus bus;
    cout << "--- Car Details ---\n";
    car.getDetails();
    cout << "\n--- Bike Details ---\n";
    bike.getDetails();
    cout << "\n--- Bus Details ---\n";
    bus.getDetails();
    cout << "\n--- Rental Summary ---\n";
    Vehicle* vehicles[] = {&car, &bike, &bus};
    for (Vehicle* vehicle : vehicles)
        vehicle->calculateRent();
}