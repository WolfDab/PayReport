#include <iostream>
#include <string>

using namespace std;

// thank you for the struct Ryan!
struct Employee {
    int ID;
    string FirstName;
    string LastName;
    float HoursWorked;
    float HourlyRate;
};

void printPayReport(Employee* employees, int numEmployees) {
    cout << "Pay Report\n";
    cout << "----------\n";

    float totalPay = 0.0f;

    for (int i = 0; i < numEmployees; i++) {
        float weeklyPay = employees[i].HoursWorked * employees[i].HourlyRate;
        totalPay += weeklyPay;

        cout << employees[i].ID << ". " << employees[i].FirstName << " "
            << employees[i].LastName << ": $" << weeklyPay << endl;
    }

    cout << "\nTotal Pay: $" << totalPay << endl;
}

int main() {
    int numEmployees;

    cout << "Enter the number of employees: ";
    cin >> numEmployees;
    cout << endl;

    if (numEmployees <= 0) {
        cout << "Please run the program again and enter 1 or more employees." << endl;
        return 1;
    }

    Employee* employees = new Employee[numEmployees];

    for (int i = 0; i < numEmployees; i++) {
        cout << "Enter the ID for Employee " << (i + 1) << ": ";
        cin >> employees[i].ID;

        cout << "Enter the First Name for Employee " << (i + 1) << ": ";
        cin >> employees[i].FirstName;

        cout << "Enter the Last Name for Employee " << (i + 1) << ": ";
        cin >> employees[i].LastName;

        cout << "Enter the Hours Worked for Employee " << (i + 1) << ": ";
        cin >> employees[i].HoursWorked;

        cout << "Enter the Hourly Rate for Employee " << (i + 1) << ": ";
        cin >> employees[i].HourlyRate;

        cout << endl;
    }

    printPayReport(employees, numEmployees);

    return 0;
}