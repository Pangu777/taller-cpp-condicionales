#include <iostream>
using namespace std;

int main() {

    int a, b;

    cout << "Ingresa el primer numero porfis: ";
    cin >> a;

    cout << "Ingresa el segundo numero porfis: ";
    cin >> b;

    cout << "\nValores originales:\n";
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    int x = a;
    int y = b;

    cout << "\nMetodo 1 (con variable temporal):\n";
    int temp = x;
    x = y;
    y = temp;
    cout << "a = " << x << endl;
    cout << "b = " << y << endl;

    x = a;
    y = b;

    cout << "\nMetodo 2 (con operaciones aritmeticas):\n";
    x = x + y;
    y = x - y;
    x = x - y;
    cout << "a = " << x << endl;
    cout << "b = " << y << endl;

    x = a;
    y = b;

    cout << "\nMetodo 3 (con XOR):\n";
    x = x ^ y;
    y = x ^ y;
    x = x ^ y;
    cout << "a = " << x << endl;
    cout << "b = " << y << endl;

    return 0;
}