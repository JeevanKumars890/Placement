#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
class Employee {
    int employeeId = 0;
    string employeeName;
    float salary = 0, bonus = 0, overtimePay = 0, netSalary = 0;
public:
    void setData(int id, string name, float sal) {
        employeeId = id;
        employeeName = name;
        salary = sal;
    }
    void calculateOvertimePay(int hours, float rate) {
        overtimePay = hours * rate;
    }
    void isEligibleForBonus() {
        bonus = salary >= 50000 ? salary * 0.10f : 0;
        cout << (salary >= 50000 ? "Eligible for bonus.\n" : "Not eligible for bonus.\n");
    }
    void calculateNetSalary() {
        netSalary = salary + bonus + overtimePay;
    }
    void display() const {
        cout << fixed << setprecision(2)
             << "Employee ID: " << employeeId << '\n'
             << "Employee Name: " << employeeName << '\n'
             << "Basic Salary: " << salary << '\n'
             << "Bonus: " << bonus << '\n'
             << "Overtime Pay: " << overtimePay << '\n'
             << "Net Salary: " << netSalary << '\n';
    }
    ~Employee() {
        cout << "Employee object destroyed.\n";
    }
};
int main() {
    int n;
    cout << "Enter number of employees: ";
    if (!(cin >> n) || n < 0) {
        cerr << "Please enter a non-negative number of employees.\n";
        return 1;
    }
    vector<Employee> employees(n);
    for (int i = 0, id; i < n; ++i) {
        string name;
        float salary;
        cout << "Enter employee " << i + 1 << " ID: ";
        cin >> id;
        cout << "Enter employee " << i + 1 << " name: ";
        cin >> name;
        cout << "Enter employee " << i + 1 << " salary: ";
        cin >> salary;
        employees[i].setData(id, name, salary);
    }
    for (int i = 0, hours; i < n; ++i) {
        float rate;
        cout << "Enter overtime hours for employee " << i + 1 << ": ";
        cin >> hours;
        cout << "Enter overtime rate for employee " << i + 1 << ": ";
        cin >> rate;
        employees[i].calculateOvertimePay(hours, rate);
        employees[i].isEligibleForBonus();
        employees[i].calculateNetSalary();
    }
    cout << "\nEmployee Details:\n";
    for (const auto& employee : employees)
        employee.display();
}