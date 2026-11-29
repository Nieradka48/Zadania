#include <iostream>
using namespace std;

int main() {
    int a, b;
    char dzialanie;

    cout << "Podaj pierwsza liczbe: ";
    cin >> a;

    cout << "Podaj druga liczbe: ";
    cin >> b;

    cout << "Podaj dzialanie: ";
    cin >> dzialanie;

    switch (dzialanie) {
        case '+':
            cout << "Wynik = " << a + b;
            break;

        case '-':
            cout << "Wynik = " << a - b;
            break;

        case '*':
            cout << "Wynik = " << a * b;
            break;

         case '/':
            if (b != 0)
                cout << "Wynik = " << a / b;
            else
                cout << "Nie dzielisz przez 0";
            break;

        case '%':
            if (b != 0)
                cout << "Wynik = " << a % b;
            else
                cout << "Nie robisz modulo przez 0";
            break;

        default:
            cout << "Nieprawidlowe dzialanie!";
    }

    return 0;
}
