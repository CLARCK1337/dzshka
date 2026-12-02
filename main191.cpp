#include <iostream>
#include <windows.h>
using namespace std;
int main() {
    SetConsoleOutputCP(CP_UTF8);
    int cargoLimits[2][3] = {{750, 1500, 2000}, {1000, 2000, 3000}};
    int fuelRate[2][3] = {{1, 4, 7}, {2, 4, 6}};
    int tankCapacity[2] = {300, 1000};
    int extraTank[2] = {0, 100};
    int plane;
    double distanceAB, distanceBC;
    int weight;
    cout << "Введите номер самолета (1 или 2): ";
    cin >> plane;
    cout << "Введите расстояние от A до B: ";
    cin >> distanceAB;
    cout << "Введите расстояние от B до C: ";
    cin >> distanceBC;
    cout << "Введите вес груза: ";
    cin >> weight;
    if (plane < 1 || plane > 2 || distanceAB < 0 || distanceBC < 0 || weight < 0) {
        cout << "Неверные данные." << endl;
        return 0;
    }
    int p = plane - 1;
    int rate = 0;
    for (int i = 0; i < 3; i++) {
        if (weight <= cargoLimits[p][i]) {
            rate = fuelRate[p][i];
            break;
        }
    }
    if (rate == 0) {
        cout << "Самолет не поднимает такой груз." << endl;
        return 0;
    }
    double fuelAB = distanceAB * rate;
    double fuelBC = distanceBC * rate;
    if (fuelAB > tankCapacity[p] + extraTank[p]) {
        cout << "Самолет не сможет долететь от A до B." << endl;
        return 0;
    }
    double extraLeft = extraTank[p] - fuelAB;
    if (extraLeft < 0) extraLeft = 0;
    double mainUsed = fuelAB - extraTank[p];
    if (mainUsed < 0) mainUsed = 0;
    double mainLeft = tankCapacity[p] - mainUsed;
    if (fuelBC > tankCapacity[p] + extraLeft) {
        cout << "Самолет не сможет долететь от B до C." << endl;
        return 0;
    }
    double fuelToAdd = fuelBC - mainLeft - extraLeft;
    if (fuelToAdd < 0) fuelToAdd = 0;
    cout << "Нужно заправить в точке B: " << fuelToAdd << " литров." << endl;
    return 0;
}
