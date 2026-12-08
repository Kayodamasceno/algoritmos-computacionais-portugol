// Algoritmos Computacionais - 16: Media de dez notas
#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int main() {
    double soma = 0, nota;
    for (int i = 1; i <= 10; i++) {
        while (true) {
            cout << "Nota " << i << ": ";
            if (!(cin >> nota)) {
                if (cin.eof()) return 0;
                cin.clear(); cin.ignore(numeric_limits<streamsize>::max(), '\n');
            } else if (nota >= 0 && nota <= 10) break;
            cout << "Nota invalida.\n";
        }
        soma += nota;
    }
    cout << fixed << setprecision(2) << "Media: " << soma / 10 << '\n';
    return 0;
}
