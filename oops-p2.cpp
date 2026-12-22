#include <iostream>
#include <string>
using namespace std;
class Ticket {
    int id, total, booked = 0;
    string movie;
public:
    Ticket(int id, string movie, int total)
        : id(id), total(total), movie(movie) {}
    void bookSeats(int seat) {
        if (booked < total) {
            ++booked;
            cout << "Seat " << seat << " booked successfully.\n";
        } else {
            cout << "Booking failed. No seats available.\n";
        }
    }
    void bookSeats(int start, int count) {
        if (count > 0 && booked + count <= total) {
            booked += count;
            cout << count << " seats booked successfully starting from Seat "
                 << start << ".\n";
        } else {
            cout << "Booking failed. Insufficient seats available.\n";
        }
    }
    void bookSeats(string category, int count) {
        if ((category == "Gold" || category == "Silver") &&
            count > 0 && booked + count <= total) {
            booked += count;
            cout << count << " " << category << " seats booked successfully.\n";
        } else {
            cout << "Booking failed. Invalid category or insufficient seats.\n";
        }
    }
    void display() const {
        cout << "\n----- Ticket Booking Summary -----\n"
             << "Ticket ID: " << id
             << "\nMovie Name: " << movie
             << "\nTotal Seats: " << total
             << "\nBooked Seats: " << booked
             << "\nAvailable Seats: " << total - booked << '\n';
    }
};
int main() {
    int id, total, seat, start, count;
    string movie, category;
    cout << "Ticket ID: "; cin >> id;
    cout << "Movie Name: "; cin.ignore(); getline(cin, movie);
    cout << "Total Seats: "; cin >> total;
    Ticket t(id, movie, total);
    cout << "Seat number: "; cin >> seat;
    t.bookSeats(seat);
    cout << "Start seat: "; cin >> start;
    cout << "Number of seats: "; cin >> count;
    t.bookSeats(start, count);
    cout << "Category (Gold/Silver): "; cin >> category;
    cout << "Number of seats: "; cin >> count;
    t.bookSeats(category, count);
    t.display();
}