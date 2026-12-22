#include <iostream>
#include <string>
using namespace std;
class TravelPackage {
protected:
    int packageId{};
    string travelerName;
    double baseCost{}, extraCharges{};
public:
    void getPackageDetails(const string& chargeType) {
        cout << "Enter package ID: ";
        cin >> packageId;
        cout << "Enter traveler name: ";
        getline(cin >> ws, travelerName);
        cout << "Enter base cost: ";
        cin >> baseCost;
        cout << "Enter " << chargeType << " charges: ";
        cin >> extraCharges;
    }
    void displayBill(const string& chargeType) const {
        cout << "Package ID: " << packageId << '\n'
             << "Traveler Name: " << travelerName << '\n'
             << "Base Cost: " << baseCost << '\n'
             << chargeType << " Charges: " << extraCharges << '\n'
             << "Total Package Cost: " << calculatePackageCost() << '\n';
    }
    virtual double calculatePackageCost() const = 0;
    virtual ~TravelPackage() = default;
};
class DomesticPackage : public TravelPackage {
public:
    void getDomesticDetails() { getPackageDetails("transportation"); }
    double calculatePackageCost() const override { return baseCost + extraCharges; }
};
class InternationalPackage : public TravelPackage {
public:
    void getInternationalDetails() { getPackageDetails("visa"); }
    double calculatePackageCost() const override { return baseCost + extraCharges; }
};
class AdventurePackage : public TravelPackage {
public:
    void getAdventureDetails() { getPackageDetails("activity"); }
    double calculatePackageCost() const override { return baseCost + extraCharges; }
};
int main() {
    DomesticPackage domestic;
    InternationalPackage international;
    AdventurePackage adventure;
    cout << "--- Domestic Package Details ---\n";
    domestic.getDomesticDetails();
    cout << "\n--- International Package Details ---\n";
    international.getInternationalDetails();
    cout << "\n--- Adventure Package Details ---\n";
    adventure.getAdventureDetails();
    TravelPackage* packages[] = {&domestic, &international, &adventure};
    const char* names[] = {"Domestic", "International", "Adventure"};
    const char* charges[] = {"Transportation", "Visa", "Activity"};
    for (int i = 0; i < 3; ++i) {
        cout << "\n--- " << names[i] << " Package Bill ---\n";
        packages[i]->displayBill(charges[i]);
    }
}
