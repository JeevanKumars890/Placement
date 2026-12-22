#include <iostream>
#include <string>
using namespace std;
class ParkingSlot
{
    int slotNumber;
    string vehicleNumber;
    string vehicleType;
public:
    ParkingSlot() : slotNumber(0) {}
    void setDetails() {
        cout << "Enter vehicle number: ";
        cin >> vehicleNumber;
        cout << "Enter vehicle type: ";
        cin >> vehicleType;
    }
    void setSlotNumber(int number) { slotNumber = number; }
    void displayDetails() const {
        cout << "Slot Number: " << slotNumber << '\n'
             << "Vehicle Number: " << vehicleNumber << '\n'
             << "Vehicle Type: " << vehicleType << '\n';
    }
};
int main() {
    int n;
    cout << "Enter number of parking slots: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid number of parking slots.\n";
        return 0;
    }
    ParkingSlot* slots = new ParkingSlot[n];
    for (int i = 0; i < n; ++i) {
        cout << "\nEnter details for slot " << i + 1 << '\n';
        slots[i].setSlotNumber(i + 1);
        slots[i].setDetails();
    }
    cout << "\n--- Parking Lot Details ---\n";
    for (int i = 0; i < n; ++i) {
        slots[i].displayDetails();
        cout << '\n';
    }
    delete[] slots;
    cout << "Parking memory released successfully.\n";
}