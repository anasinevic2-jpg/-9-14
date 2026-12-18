#include <iostream>
#include <string>
using namespace std;
int main() {
    string playerName;
    cout << "Введите имя игрока: ";
    getline(cin, playerName);
    if (playerName.empty()) {
        cout << "Строка пустая (empty() вернул true)." << endl;
    }
    else {
        cout << "Имя игрока: " << playerName << endl;
        cout << "Длина имени: " << playerName.length() << endl;
    }
    return 0;
}
