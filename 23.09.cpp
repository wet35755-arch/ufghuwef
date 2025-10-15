#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ru");
    int m, d;
    cout << "Введите месяц - ";
    cin >> m;
    cout << "День: ";
    cin >> d;

    string s = (m == 12 || m == 1 || m == 2) ? "Зима" :
        (m >= 3 && m <= 5) ? "Весна" :
        (m >= 6 && m <= 8) ? "Лето" : "Осень";

    int maxd = (m == 4 || m == 6 || m == 9 || m == 11) ? 30 :
        (m == 2) ? 28 : 31;

    string last = (d == maxd) ? "Это последний день месяца." :
        "Это не последний день месяца.";

    cout << s << ". " << last << endl;
    return 0;
}