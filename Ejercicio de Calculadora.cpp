#include <iostream>
using namespace std;

int main() {

    double a, b;
    char op;

    cout << "Ingresa el primer numero porfis: ";
    cin >> a;

    cout << "Ingresa el operador (+, -, *, /, %) porfis: ";
    cin >> op;

    cout << "Ingresa el segundo numero porfis: ";
    cin >> b;

    switch (op) {

        case '+':
            cout << "Resultado: " << a + b << endl;
            break;

        case '-':
            cout << "Resultado: " << a - b << endl;
            break;

        case '*':
            cout << "Resultado: " << a * b << endl;
            break;

        case '/':
            if (b == 0)
                cout << "No se puede dividir por cero.\n";
            else
                cout << "Resultado: " << a / b << endl;
            break;

        case '%':
            if (b == 0)
                cout << "No se puede usar modulo con cero.\n";
            else
                cout << "Resultado: " << (int)a % (int)b << endl;
            break;

        default:
            cout << "Ese operador no sirve.\n";
    }

    return 0;
}