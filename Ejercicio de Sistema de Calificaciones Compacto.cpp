#include <iostream>
#include <string>
using namespace std;

int main() {

    double nota;
    string letra;
    string estado;

    cout << "Ingresa la nota del estudiante (0-100) porfis: ";
    cin >> nota;

    if (nota < 0 || nota > 100) {
        cout << "Esa nota no sirve.\n";
        return 0;
    }

    if (nota >= 90) {
        letra = "A";
        estado = "Aprobado";
    }
    else if (nota >= 80) {
        letra = "B";
        estado = "Aprobado";
    }
    else if (nota >= 70) {
        letra = "C";
        estado = "Aprobado";
    }
    else if (nota >= 60) {
        letra = "D";
        estado = "Aprobado";
    }
    else {
        letra = "F";
        estado = "Reprobado";
    }

    cout << "Letra: " << letra << endl;
    cout << "Estado: " << estado << endl;

    return 0;
}