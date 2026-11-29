#include <iostream>
using namespace std;

int main()
{
    int ranga;

    cout << "Podaj range (1-poddany, 2-giermek, 3-rycerz, 4-mag, 5-krolowa): ";
    cin >> ranga;

    switch (ranga)
    {
        case 5:
            cout << "Moze wydawac rozkazy." << endl;
            [[fallthrough]];

        case 4:
            cout << "Moze rozmawiac z wladca." << endl;
            [[fallthrough]];

        case 3:
            cout << "Moze wejsc do zamku i przyjac giermka." << endl;
            [[fallthrough]];

        case 2:
            cout << "Moze wejsc na dziedziniec." << endl;
            [[fallthrough]];

        case 1:
            cout << "Moze oddac hold wladcy." << endl;
            break;

        default:
            cout << "Nieprawidlowa ranga." << endl;
    }

    return 0;
}
