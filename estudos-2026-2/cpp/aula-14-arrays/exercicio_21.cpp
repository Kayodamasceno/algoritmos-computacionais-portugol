// Algoritmos Computacionais - 21: Matriz de temperaturas
#include <iostream>
using namespace std;

int main() {
    int l, c; cin >> l >> c;
    int matriz[100][100];
    for (int i = 0; i < l; i++) for (int j = 0; j < c; j++) cin >> matriz[i][j];
    int linha = 0, coluna = 0;
    for (int i = 0; i < l; i++) for (int j = 0; j < c; j++) {
        if (matriz[i][j] > matriz[linha][coluna]) { linha = i; coluna = j; }
    }
    cout << matriz[linha][coluna] << ' ' << linha+1 << ' ' << coluna+1 << '\n';
    return 0;
}
