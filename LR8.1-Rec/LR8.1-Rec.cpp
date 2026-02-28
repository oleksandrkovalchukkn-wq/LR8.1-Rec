#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int findFourthDotRecursive(const string& text, int index, int dotCount);
string replaceDotsRecursive(const string& text, int index);

int findFourthDotRecursive(const string& text, int index, int dotCount) 
{
    if (index < 0) 
    {
        return -1;
    }

    if (text[index] == '.')
    {
        dotCount++;

        if (dotCount == 4)
            return index;
    }

    return findFourthDotRecursive(text, index - 1, dotCount);
}

string replaceDotsRecursive(const string& text, int index) 
{
    if (index >= text.length()) {
        return ""; // повертає порожній рядок рекурсія завершується
    }

    if (text[index] == '.')
    {
        return "**" + replaceDotsRecursive(text, index + 1);
    }
    else 
    {
        return text[index] + replaceDotsRecursive(text, index + 1);
    }
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string myText = "Перша. Друга. Третя. Четверта. П'ята.";
    cout << "Початковий рядок: " << myText << endl;

    int startIndex = myText.length() - 1;
    int index = findFourthDotRecursive(myText, startIndex, 0);

    if (index != -1) {
        cout << "Індекс 4-ї крапки з кінця: " << index << endl;
        cout << "Сам символ за цим індексом: " << myText[index] << endl;
    }
    else {
        cout << "Помилка: у рядку менше 4-х крапок." << endl;
    }

    string newText = replaceDotsRecursive(myText, 0);
    cout << "Рядок після заміни: " << newText << endl;

    return 0;
}