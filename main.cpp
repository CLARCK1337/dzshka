#include <iostream>
#include <windows.h>
using namespace std;

int* createArray(int size) {
    int* arr = new int[size];
    return arr;
}

void fillArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void deleteArray(int* arr) {
    delete[] arr;
}

int* addElement(int* arr, int& size, int value) {
    int* newArr = new int[size + 1];
    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }
    newArr[size] = value;
    delete[] arr;
    size++;
    return newArr;
}

int* insertElement(int* arr, int& size, int index, int value) {
    int* newArr = new int[size + 1];
    for (int i = 0; i < index; i++) {
        newArr[i] = arr[i];
    }
    newArr[index] = value;
    for (int i = index; i < size; i++) {
        newArr[i + 1] = arr[i];
    }
    delete[] arr;
    size++;
    return newArr;
}

int* removeElement(int* arr, int& size, int index) {
    int* newArr = new int[size - 1];
    for (int i = 0; i < index; i++) {
        newArr[i] = arr[i];
    }
    for (int i = index + 1; i < size; i++) {
        newArr[i - 1] = arr[i];
    }
    delete[] arr;
    size--;
    return newArr;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);

    int size = 5;
    int* ptr = nullptr;

    ptr = createArray(size);
    cout << "Введите " << size << " чисел:" << endl;
    fillArray(ptr, size);
    cout << "Начальный массив:" << endl;
    printArray(ptr, size);

    ptr = addElement(ptr, size, 777);
    cout << "Добавили 777 в конец:" << endl;
    printArray(ptr, size);

    ptr = insertElement(ptr, size, 2, 555);
    cout << "Вставили 555 на 2 индекс:" << endl;
    printArray(ptr, size);

    ptr = removeElement(ptr, size, 0);
    cout << "Удалили элемент 0:" << endl;
    printArray(ptr, size);

    deleteArray(ptr);
    ptr = nullptr;

    return 0;
}
