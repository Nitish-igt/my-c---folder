#include <iostream>
using namespace std;

// Function to check if a year is a leap year
bool isLeapYear(int year) {
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        return true;
    }
    return false;
}

// Function to get the number of days in a month
int getDaysInMonth(int month, int year) {
    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (month == 2 && isLeapYear(year)) {
        return 29;
    }
    return daysInMonth[month];
}

// Function to display a calendar for a given month and year
void displayCalendar(int month, int year) {
    cout << "---------------------------" << endl;
    cout << "      " << month << "/" << year << endl;
    cout << "---------------------------" << endl;
    cout << "Sun Mon Tue Wed Thu Fri Sat" << endl;

    int firstDayOfWeek = 0; // 0 represents Sunday
    int totalDays = getDaysInMonth(month, year);

    // Calculate the day of the week for the 1st day of the month
    for (int i = 1; i < month; i++) {
        firstDayOfWeek = (firstDayOfWeek + getDaysInMonth(i, year)) % 7;
    }

    // Print leading spaces
    for (int i = 0; i < firstDayOfWeek; i++) {
        cout << "    ";
    }

    // Print the days of the month
    for (int day = 1; day <= totalDays; day++) {
        cout << day;
        if (day < 10) {
            cout << "   ";
        } else {
            cout << "  ";
        }
        if ((day + firstDayOfWeek) % 7 == 0) {
            cout << endl;
        }
    }

    cout << endl;
}

int main() {
    int month, year;
    cout << "Enter month (1-12): ";
    cin >> month;
    cout << "Enter year: ";
    cin >> year;

    displayCalendar(month, year);

    return 0;
}