// Algoritmos Computacionais - 08: IMC
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double massa, altura;
    if (!(cin >> massa >> altura) || massa <= 0 || altura <= 0) {
        cout << "Dados invalidos.\n"; return 0;
    }
    double imc = massa / (altura * altura);
    cout << "IMC: " << fixed << setprecision(2) << imc << '\n';
    if (imc < 18.5) cout << "Abaixo do peso\n";
    else if (imc < 25) cout << "Faixa usual\n";
    else if (imc < 30) cout << "Sobrepeso\n";
    else cout << "Obesidade\n";
    cout << "Indicador de triagem, nao diagnostico.\n";
    return 0;
}
