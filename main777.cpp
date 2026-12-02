#include <iostream>
#include <string>
#include <clocale>
#include <cwctype>
using namespace std;

bool findWord(wstring predloschenie, wstring word) {
    return predloschenie.find(word) != wstring::npos;
}

bool findWord2(wstring predloschenie, wstring word) {
    for (int i = 0; i < predloschenie.length(); i++) {
        predloschenie[i] = towlower(predloschenie[i]);
    }
    for (int i = 0; i < word.length(); i++) {
        word[i] = towlower(word[i]);
    }
    return findWord(predloschenie, word);
}

int main() {
    setlocale(LC_ALL, "");
    wstring predloschenie;
    wcout << L"Введите предложение: ";
    getline(wcin, predloschenie);

    if (predloschenie.empty()) {
        wcout << L"Вы ввели пустую строку." << endl;
        return 0;
    }

    wstring original = predloschenie;
    bool newWord = true;
    for (int i = 0; i < predloschenie.length(); i++) {
        if (iswspace(predloschenie[i])) {
            newWord = true;
        } else if (newWord) {
            predloschenie[i] = towupper(predloschenie[i]);
            newWord = false;
        } else {
            predloschenie[i] = towlower(predloschenie[i]);
        }
    }

    if (predloschenie[predloschenie.length() - 1] != L'.') {
        predloschenie = predloschenie + L".";
    }
    wcout << L"Результат: " << predloschenie << endl;

    wstring word;
    wcout << L"Введите слово для поиска: ";
    getline(wcin, word);
    if (findWord(original, word)) {
        wcout << L"С учетом регистра: слово найдено." << endl;
    } else {
        wcout << L"С учетом регистра: слово не найдено." << endl;
    }
    if (findWord2(original, word)) {
        wcout << L"Без учета регистра: слово найдено." << endl;
    } else {
        wcout << L"Без учета регистра: слово не найдено." << endl;
    }
    return 0;
}
