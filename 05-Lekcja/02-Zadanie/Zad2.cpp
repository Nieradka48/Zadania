#include <iostream>
using namespace std;

int main() {
    int a = 0, b = 0;
    char dzialanie = '+';
    int wybor;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Zmien pierwsza liczbe\n";
        cout << "2. Zmien druga liczbe\n";
        cout << "3. Wybierz dzialanie\n";
        cout << "4. Wyswietl wynik\n";
        cout << "5. Zakoncz\n";
        cout << "Wybor: ";
        cin >> wybor;

        switch (wybor) {
            case 1:
                cout << "Podaj pierwsza liczbe: ";
                cin >> a;
                break;

            case 2:
                cout << "Podaj druga liczbe: ";
                cin >> b;
                break;

            case 3:
                cout << "Podaj dzialanie (+, -, *, /, %): ";
                cin >> dzialanie;
                break;

            case 4:
                switch (dzialanie) {
                    case '+':
                        cout << "Wynik = " << a + b << endl;
                        break;

                    case '-':
                        cout << "Wynik = " << a - b << endl;
                        break;

                    case '*':
                        cout << "Wynik = " << a * b << endl;
                        break;

                    case '/':
                        if (b != 0)
                            cout << "Wynik = " << a / b << endl;
                        else
                            cout << "Blad: dzielenie przez zero!\n";
                        break;

                    case '%':
                        if (b != 0)
                            cout << "Wynik = " << a % b << endl;
                        else
                            cout << "Blad: modulo przez zero!\n";
                        break;

                    default:
                        cout << "Nieprawidlowe dzialanie!\n";
                }
                break;

            case 5:
                cout << "Koniec programu.\n";
                break;

            default:
                cout << "Nieprawidlowy wybor!\n";
        }

    } while (wybor != 5);

    return 0;
}
