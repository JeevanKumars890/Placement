#include <iostream>
#include <string>
#include <cctype>
using namespace std;
class Ticket {
    int id, total, booked = 0;
    static bool validCategory(string category) {
        for (char& c : category)
            c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
        return category == "gold" || category == "silver";
    }
public:
    Ticket(int i, string, int t) : id(i), total(t) {}
    void bookSeats(int seat) {
        if (booked < total) {
            ++booked;
            cout << "Seat " << seat << " booked\n";
        } else cout << "Booking failed\n";
    }
    void bookSeats(int start, int n) {
        if (n > 0 && booked + n <= total) {
            booked += n;
            cout << n << " seats booked from " << start << endl;
        } else cout << "Booking failed\n";
    }
    void bookSeats(string category, int n) {
        if (validCategory(category) && n > 0 && booked + n <= total) {
            booked += n;
            cout << n << " " << category << " seats booked\n";
        } else cout << "Booking failed\n";
    }
    void display() const {
        cout << "Ticket ID: " << id << "\nTotal: " << total
             << "\nBooked: " << booked << "\nAvailable: "
             << total - booked << endl;
    }
};
int main() {
    int id, total, seat, start, n;
    string movie, category;
    cout << "Enter ticket ID: ";
    cin >> id;
    cout << "Enter movie name: ";
    cin >> ws;
    getline(cin, movie);
    cout << "Enter total seats: ";
    cin >> total;
    Ticket t(id, movie, total);
    cout << "Enter seat number to book: ";
    cin >> seat;
    t.bookSeats(seat);
    cout << "Enter starting seat and number of seats: ";
    cin >> start >> n;
    t.bookSeats(start, n);
    cout << "Enter category (Gold/Silver) and number of seats: ";
    cin >> category >> n;
    t.bookSeats(category, n);
    t.display();
}