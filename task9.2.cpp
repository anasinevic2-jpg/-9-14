#include <iostream>
#include <string>
using namespace std;
int main() {
    string text;
    cout << "Введите строку: ";
    getline(cin, text);
    int countX = 0;
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'x') {
            countX++;
        }
    }
    cout << "Количество букв 'x': " << countX << endl;
    return 0;
}
