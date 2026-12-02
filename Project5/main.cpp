#include <iostream>
#include <string>
#include <clocale>
#include <locale>
#include <cwctype>

using namespace std;

// Проверяем, относится ли символ к букве или цифре.
bool isWordPart(wchar_t symbol)
{
    return iswalnum(symbol) != 0;
}

// Ищем слово с учетом регистра.
bool containsWord(const wstring& sentence, const wstring& word)
{
    if (word.empty())
    {
        return false;
    }

    size_t position = sentence.find(word);

    while (position != wstring::npos)
    {
        size_t wordEnd = position + word.length();

        bool leftBoundary = position == 0 || !isWordPart(sentence[position - 1]);
        bool rightBoundary = wordEnd == sentence.length() || !isWordPart(sentence[wordEnd]);

        if (leftBoundary && rightBoundary)
        {
            return true;
        }

        position = sentence.find(word, position + 1);
    }

    return false;
}

// Ищем слово без учета регистра.
bool containsWordIgnoreCase(const wstring& sentence, const wstring& word)
{
    wstring lowerSentence = sentence;
    wstring lowerWord = word;

    for (wchar_t& symbol : lowerSentence)
    {
        symbol = towlower(symbol);
    }

    for (wchar_t& symbol : lowerWord)
    {
        symbol = towlower(symbol);
    }

    return containsWord(lowerSentence, lowerWord);
}

int main()
{
    setlocale(LC_ALL, "");

    wstring sentence;

    wcout << L"Введите предложение: ";
    getline(wcin, sentence);

    if (sentence.empty())
    {
        wcout << L"Вы ввели пустую строку." << endl;
        return 0;
    }

    // Удаляем пробелы в конце строки.
    while (!sentence.empty() && iswspace(sentence.back()))
    {
        sentence.pop_back();
    }

    if (sentence.empty())
    {
        wcout << L"Вы ввели пустую строку." << endl;
        return 0;
    }

    // Первую букву каждого слова делаем заглавной,
    // остальные буквы слова — строчными.
    bool newWord = true;

    for (wchar_t& symbol : sentence)
    {
        if (iswspace(symbol))
        {
            newWord = true;
        }
        else if (newWord)
        {
            symbol = towupper(symbol);
            newWord = false;
        }
        else
        {
            symbol = towlower(symbol);
        }
    }

    // Если точки в конце нет, добавляем ее.
    if (sentence.back() != L'.')
    {
        sentence += L'.';
    }

    wcout << L"Результат: " << sentence << endl;

    // Дополнительные задания: поиск слова в предложении.
    wstring word;
    wcout << L"Введите слово для поиска: ";
    getline(wcin, word);

    if (containsWord(sentence, word))
    {
        wcout << L"С учетом регистра: слово найдено." << endl;
    }
    else
    {
        wcout << L"С учетом регистра: слово не найдено." << endl;
    }

    if (containsWordIgnoreCase(sentence, word))
    {
        wcout << L"Без учета регистра: слово найдено." << endl;
    }
    else
    {
        wcout << L"Без учета регистра: слово не найдено." << endl;
    }

    return 0;
}
