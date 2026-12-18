#include <iostream>
using namespace std;
int main() {
    char ch;
    cout << "Введите символ: ";
    cin >> ch;
    if (ch == 'W' || ch == 'A' || ch == 'S' || ch == 'D') {
        cout << "Да, символ является буквой W, A, S или D." << endl;
    }
    else {
        cout << "Нет, это другой символ." << endl;
    }
    return 0;
}
