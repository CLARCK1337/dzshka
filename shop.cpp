#include <iostream>
#include <windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    int amount[10];
    double price[10] = {100, 120, 130, 110, 80, 70, 75, 110, 120, 200};
    int discountLimit = 1000;
    cout << "====================================" << endl;
    cout << "        Магазин «Соки Фреш»" << endl;
    cout << "====================================" << endl;
    cout << "Введите количество литров, 0 если товар не нужен." << endl;
    cout << endl << "Фруктовые соки:" << endl;
    cout << "Яблочный сок (100 руб/л): ";
    cin >> amount[0];
    cout << "Апельсиновый сок (120 руб/л): ";
    cin >> amount[1];
    cout << "Абрикосовый сок (130 руб/л): ";
    cin >> amount[2];
    cout << "Грушевый сок (110 руб/л): ";
    cin >> amount[3];
    cout << endl << "Овощные соки:" << endl;
    cout << "Томатный сок (80 руб/л): ";
    cin >> amount[4];
    cout << "Луковый сок (70 руб/л): ";
    cin >> amount[5];
    cout << "Огуречный сок (75 руб/л): ";
    cin >> amount[6];
    cout << endl << "Чаи:" << endl;
    cout << "Чесночный чай (110 руб/л): ";
    cin >> amount[7];
    cout << "Петрушевый чай (120 руб/л): ";
    cin >> amount[8];
    cout << endl << "Настойки:" << endl;
    cout << "Боярышник (200 руб/л): ";
    cin >> amount[9];
    for (int i = 0; i < 10; i++) {
        if (amount[i] < 0) {
            cout << "Количество не может быть отрицательным." << endl;
            return 0;
        }
    }
    int fruitAmount = amount[0] + amount[1] + amount[2] + amount[3];
    if (fruitAmount > 0 && amount[9] > 0) {
        cout << "Боярышник отменен: в заказе есть фруктовый сок." << endl;
        amount[9] = 0;
    }
    double total = 0;
    for (int i = 0; i < 10; i++) {
        total += amount[i] * price[i];
    }
    int freeOnion = amount[5] / 4;
    double onionDiscount = freeOnion * price[5];
    int discountedTea = amount[8] / 3 * 3;
    double teaDiscount = discountedTea * price[8] * 0.05;
    double totalAfterDiscounts = total - onionDiscount - teaDiscount;
    double bigDiscount = 0;
    if (total > discountLimit) {
        bigDiscount = totalAfterDiscounts * 0.13;
    }
    double finalTotal = totalAfterDiscounts - bigDiscount;
    cout << endl << "Скидки:" << endl;
    if (onionDiscount > 0) cout << "Луковый сок в подарок: " << freeOnion << " л., экономия " << onionDiscount << " руб." << endl;
    if (teaDiscount > 0) cout << "Скидка на петрушевый чай: " << teaDiscount << " руб." << endl;
    if (bigDiscount > 0) cout << "Скидка 13% на чек: " << bigDiscount << " руб." << endl;
    if (onionDiscount == 0 && teaDiscount == 0 && bigDiscount == 0) cout << "Скидок нет." << endl;
    cout << "Итоговая сумма: " << finalTotal << " руб." << endl;
    return 0;
}
