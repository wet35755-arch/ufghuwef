#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ru");
    double a, b, c;
    cout << "Введите значение a = ";
    cin >> a;
    cout << "Введите значение b = ";
    cin >> b;
    cout << "Введите значение c = ";
    cin >> c;

    double D = b * b - 4 * a * c;

    if (D < 0) {
        cout << "Корней нет" << endl;
    }
    else if (D == 0) {
        double x = -b / (2 * a);
        cout << "Один корень: " << x << endl;
    }
    else {
        cout << "Два разных корня" << endl;
    }

    return 0;
}