#include <iostream>
using namespace std;

int main() {

    int ano;
    bool bisiesto = false;

    cout << "Ingresa el ano porfis: ";
    cin >> ano;

    if (ano % 4 == 0) {
        cout << "Es divisible entre 4.\n";

        if (ano % 100 == 0) {
            cout << "Tambien es divisible entre 100.\n";

            if (ano % 400 == 0) {
                cout << "Tambien es divisible entre 400.\n";
                bisiesto = true;
            } else {
                cout << "No es divisible entre 400.\n";
                bisiesto = false;
            }

        } else {
            cout << "No es divisible entre 100.\n";
            bisiesto = true;
        }

    } else {
        cout << "No es divisible entre 4.\n";
        bisiesto = false;
    }

    if (bisiesto)
        cout << "Es un ano bisiesto.\n";
    else
        cout << "No es un ano bisiesto.\n";

    return 0;
}