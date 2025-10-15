#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    setlocale(LC_ALL, "ru");
    cout << "Введите три стороны треугольника - ";
    cin >> a >> b >> c;
    cout << "Введите три стороны треугольника: ";
    cin >> a >> b >> c;

    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Не треугольник" << endl;
    }
    else if (a == b && b == c) {
        cout << "Равносторонний" << endl;
    }
    else if (a == b || b == c || a == c) {
        cout << "Равнобедренный" << endl;
    }
    else {
        cout << "Разносторонний" << endl;
    }

    return 0;
}