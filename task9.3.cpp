#include <iostream>
#include <string>
using namespace std;
int main() {
    string text;
    cout << "Введите строку: ";
    getline(cin, text);
    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'x') {
            text[i] = 'X';
        }
    }
    cout << "Результат: " << text << endl;
    return 0;
}
