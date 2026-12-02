#include <iostream>
#include <windows.h>
using namespace std;
bool leapYear(int year) {
    if (year % 400 == 0) return true;
    if (year % 100 == 0) return false;
    return year % 4 == 0;
}
int daysInMonth(int month, int year) {
    if (month == 2) {
        if (leapYear(year)) return 29;
        return 28;
    }
    if (month == 4 || month == 6 || month == 9 || month == 11) return 30;
    return 31;
}
int dateDifference(int day1, int month1, int year1, int day2, int month2, int year2) {
    int days = 0;
    while (day1 != day2 || month1 != month2 || year1 != year2) {
        day1++;
        days++;
        if (day1 > daysInMonth(month1, year1)) {
            day1 = 1;
            month1++;
            if (month1 > 12) {
                month1 = 1;
                year1++;
            }
        }
    }
    return days;
}
double average(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) sum += arr[i];
    return 1.0 * sum / size;
}
void countNumbers(int arr[], int size) {
    int positive = 0, negative = 0, zero = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) positive++;
        else if (arr[i] < 0) negative++;
        else zero++;
    }
    cout << "Положительных: " << positive << endl;
    cout << "Отрицательных: " << negative << endl;
    cout << "Нулей: " << zero << endl;
}
int main() {
    SetConsoleOutputCP(CP_UTF8);
    int day1, month1, year1, day2, month2, year2;
    cout << "Введите более раннюю дату (день месяц год): ";
    cin >> day1 >> month1 >> year1;
    cout << "Введите более позднюю дату (день месяц год): ";
    cin >> day2 >> month2 >> year2;
    cout << "Разница в днях: " << dateDifference(day1, month1, year1, day2, month2, year2) << endl;
    int arr[5];
    cout << "Введите 5 чисел: ";
    for (int i = 0; i < 5; i++) cin >> arr[i];
    cout << "Среднее арифметическое: " << average(arr, 5) << endl;
    countNumbers(arr, 5);
    return 0;
}
