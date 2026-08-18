#include <iostream>
using namespace std;

bool isLeapYear(int year) {
    if (year % 400 == 0) return true;
    if (year % 100 == 0) return false;
    if (year % 4 == 0) return true;
    return false;
}

int getDaysInMonth(int month, int year) {
    switch (month) {
        case 1: return 31;
        case 2: return isLeapYear(year) ? 29 : 28;
        case 3: return 31;
        case 4: return 30;
        case 5: return 31;
        case 6: return 30;
        case 7: return 31;
        case 8: return 31;
        case 9: return 30;
        case 10: return 31;
        case 11: return 30;
        case 12: return 31;
    }
    return 0;
}

int getFirstDayOfMonth(int month, int year) {
    if (month < 3) {
        month += 12;
        year--;
    }
    int k = year % 100;
    int j = year / 100;
    int day = 1;
    int first_day = (day + (13 * (month + 1)) / 5 + k + k / 4 + j / 4 + 5 * j) % 7;
    return (first_day + 6) % 7;
}

int main() {
    int year;
    cin >> year;

    int total_rows = 0;

    for (int month = 1; month <= 12; month++) {
        int days_in_month = getDaysInMonth(month, year);
        int first_day_of_week = getFirstDayOfMonth(month, year);

        total_rows += (days_in_month + first_day_of_week + 6) / 7;
    }

    cout << total_rows << endl;

    return 0;
}