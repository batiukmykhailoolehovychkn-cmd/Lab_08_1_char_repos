#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>

using namespace std;

// Перевірка, чи входять ВСІ букви слова "while" у рядок
bool IncludeAll(const char* s)
{
    const char* target = "while";
    bool result = true;
    for (int i = 0; target[i] != '\0'; i++)
    {
        // strchr повертає вказівник на перше входження символу або NULL 
        result = result && (strchr(s, target[i]) != NULL);
    }
    return result;
}

// Заміна групи букв "while" на "**" за допомогою стандартних функцій
char* Change(char* s)
{
    char* t = new char[strlen(s) + 1];
    char* p;
    int pos1 = 0, pos2 = 0;
    *t = 0;

    // strstr знаходить позицію підрядка "while" 
    while (p = strstr(s + pos1, "while"))
    {
        pos2 = p - s + 5; // довжина "while" = 5
        strncat(t, s + pos1, p - s - pos1); // копіюємо частину до "while" 
        strcat(t, "**"); // додаємо зірочки
        pos1 = pos2;
    }
    strcat(t, s + pos1); // додаємо залишок рядка
    strcpy(s, t); // копіюємо результат в оригінальний рядок
    return t;
}

int main()
{
    char str[101];
    cout << "Enter string:" << endl;
    cin.getline(str, 100);

    if (IncludeAll(str))
        cout << "The string contains all letters of the word 'while'." << endl;
    else
        cout << "The string does NOT contain all letters of the word 'while'." << endl;

    char* modified_buf = Change(str);
    cout << "Modified string: " << str << endl;

    delete[] modified_buf;
    return 0;
}