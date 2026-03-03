#include <iostream>
using namespace std;

int main() {

    double a, b, c;

    cout << "Ingresa el lado 1 porfis: ";
    cin >> a;

    cout << "Ingresa el lado 2 porfis: ";
    cin >> b;

    cout << "Ingresa el lado 3 porfis: ";
    cin >> c;

    if (a <= 0 || b <= 0 || c <= 0) {
        cout << "NO SIRVE (lados deben ser positivos).\n";
        return 0;
    }

    if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "NO SIRVE (no cumple desigualdad triangular).\n";
        return 0;
    }

    cout << "SI SIRVE.\n";

    if (a == b && b == c)
        cout << "Tipo por lados: Equilatero\n";
    else if (a == b || a == c || b == c)
        cout << "Tipo por lados: Isosceles\n";
    else
        cout << "Tipo por lados: Escaleno\n";

    double a2 = a * a;
    double b2 = b * b;
    double c2 = c * c;

    if (a2 >= b2 && a2 >= c2) {
        if (b2 + c2 == a2)
            cout << "Tipo por angulos: Rectangulo\n";
        else if (b2 + c2 > a2)
            cout << "Tipo por angulos: Acutangulo\n";
        else
            cout << "Tipo por angulos: Obtusangulo\n";
    }
    else if (b2 >= a2 && b2 >= c2) {
        if (a2 + c2 == b2)
            cout << "Tipo por angulos: Rectangulo\n";
        else if (a2 + c2 > b2)
            cout << "Tipo por angulos: Acutangulo\n";
        else
            cout << "Tipo por angulos: Obtusangulo\n";
    }
    else {
        if (a2 + b2 == c2)
            cout << "Tipo por angulos: Rectangulo\n";
        else if (a2 + b2 > c2)
            cout << "Tipo por angulos: Acutangulo\n";
        else
            cout << "Tipo por angulos: Obtusangulo\n";
    }

    return 0;
}