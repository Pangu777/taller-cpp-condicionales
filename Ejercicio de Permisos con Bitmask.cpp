#include <iostream>
using namespace std;

int main() {

    const int LEER = 1;
    const int ESCRIBIR = 2;
    const int EJECUTAR = 4;

    int permisos;

    cout << "Ingresa el numero de permisos (0 a 7) porfis: ";
    cin >> permisos;

    if (permisos < 0 || permisos > 7) {
        cout << "Ese numero no sirve.\n";
        return 0;
    }

    cout << "Permisos que tienes:\n";

    if (permisos & LEER)
        cout << "- LEER\n";
    else
        cout << "- NO LEER\n";

    if (permisos & ESCRIBIR)
        cout << "- ESCRIBIR\n";
    else
        cout << "- NO ESCRIBIR\n";

    if (permisos & EJECUTAR)
        cout << "- EJECUTAR\n";
    else
        cout << "- NO EJECUTAR\n";

    return 0;
}