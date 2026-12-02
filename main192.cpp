#include <iostream>
#include <cstdlib>
#include <ctime>
#include <windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    srand(time(0));
    int size = 10;
    int arr[10];
    cout << "Задание 1. Массив: ";
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 101;
        cout << arr[i] << " ";
    }
    int minNumber = arr[0];
    int maxNumber = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < minNumber) minNumber = arr[i];
        if (arr[i] > maxNumber) maxNumber = arr[i];
    }
    cout << endl << "Минимум: " << minNumber << endl;
    cout << "Максимум: " << maxNumber << endl;
    int arr2[10];
    int minRange, maxRange, number;
    cout << endl << "Задание 2. Введите начало и конец диапазона: ";
    cin >> minRange >> maxRange;
    if (minRange > maxRange) {
        cout << "Неверный диапазон." << endl;
        return 0;
    }
    cout << "Введите число для сравнения: ";
    cin >> number;
    int sum = 0;
    cout << "Массив: ";
    for (int i = 0; i < size; i++) {
        arr2[i] = minRange + rand() % (maxRange - minRange + 1);
        cout << arr2[i] << " ";
        if (arr2[i] < number) sum += arr2[i];
    }
    cout << endl << "Сумма чисел меньше заданного: " << sum << endl;
    double profit[12];
    cout << endl << "Задание 3. Введите прибыль за 12 месяцев: ";
    for (int i = 0; i < 12; i++) cin >> profit[i];
    int firstMonth, lastMonth;
    cout << "Введите номер первого и последнего месяца диапазона: ";
    cin >> firstMonth >> lastMonth;
    if (firstMonth < 1 || lastMonth > 12 || firstMonth > lastMonth) {
        cout << "Неверный диапазон месяцев." << endl;
        return 0;
    }
    double minProfit = profit[firstMonth - 1];
    double maxProfit = profit[firstMonth - 1];
    int minMonth = firstMonth;
    int maxMonth = firstMonth;
    for (int i = firstMonth - 1; i < lastMonth; i++) {
        if (profit[i] < minProfit) {
            minProfit = profit[i];
            minMonth = i + 1;
        }
        if (profit[i] > maxProfit) {
            maxProfit = profit[i];
            maxMonth = i + 1;
        }
    }
    cout << "Минимальная прибыль в месяце " << minMonth << ": " << minProfit << endl;
    cout << "Максимальная прибыль в месяце " << maxMonth << ": " << maxProfit << endl;
    return 0;
}
