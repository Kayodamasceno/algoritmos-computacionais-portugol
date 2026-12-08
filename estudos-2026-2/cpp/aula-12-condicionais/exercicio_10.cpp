// Algoritmos Computacionais - 10: Calculadora
#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    if (!(cin >> a >> b >> op)) return 0;
    double resultado;
    if (op == '+') resultado = a + b;
    else if (op == '-') resultado = a - b;
    else if (op == '*') resultado = a * b;
    else if (op == '/') {
        if (b == 0) { cout << "Divisao por zero.\n"; return 0; }
        resultado = a / b;
    } else { cout << "Operador invalido.\n"; return 0; }
    cout << "Resultado: " << resultado << '\n';
    return 0;
}
