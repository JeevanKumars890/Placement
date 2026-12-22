#include <iostream>
using namespace std;
class Ticket {
    int showID, totalSeats, bookedSeats;
public:
    void read() {
        cout << "Enter Show ID: ";
        cin >> showID;
        cout << "Enter Total Seats: ";
        cin >> totalSeats;
        bookedSeats = 0;
    }
    int getID() const { return showID; }
    void book(int n) {
        if (n > totalSeats - bookedSeats)
            throw "Seats not available";
        bookedSeats += n;
        cout << "Booking successful\n";
    }
    void cancel(int n) {
        if (n > bookedSeats)
            throw "Seats not booked";
        bookedSeats -= n;
        cout << "Cancellation successful\n";
    }
    void display() const {
        cout << "Show ID: " << showID << "\nTotal Seats: " << totalSeats
             << "\nBooked Seats: " << bookedSeats
             << "\nAvailable Seats: " << totalSeats - bookedSeats << '\n';
    }
};
int main() {
    Ticket tickets[10];
    int n, choice;
    cout << "Enter number of shows: ";
    if (!(cin >> n) || n < 0 || n > 10) {
        cout << "Invalid number of shows.\n";
        return 1;
    }
    for (int i = 0; i < n; ++i) tickets[i].read();
    auto findShow = [&](int id) -> Ticket& {
        for (int i = 0; i < n; ++i)
            if (tickets[i].getID() == id) return tickets[i];
        throw "Show ID not found";
    };
    do {
        cout << "\n1.Book  2.Cancel  3.Search  4.Exit";
        cout << "\nEnter choice: ";
        cin >> choice;
        if (choice == 4) break;
        if (choice < 1 || choice > 3) {
            cout << "Invalid choice";
            continue;
        }
        try {
            int id, seats;
            cout << "Enter Show ID: ";
            cin >> id;
            Ticket& ticket = findShow(id);
            if (choice == 3) ticket.display();
            else {
                cout << (choice == 1 ? "Enter seats to book: " : "Enter seats to cancel: ");
                cin >> seats;
                if (choice == 1) ticket.book(seats);
                else ticket.cancel(seats);
            }
        } catch (const char* msg) {
            cout << "Exception: " << msg << '\n';
        }
    } while (true);
}