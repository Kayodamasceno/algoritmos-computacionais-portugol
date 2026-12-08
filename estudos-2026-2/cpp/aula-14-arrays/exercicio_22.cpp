// Algoritmos Computacionais - 22: Imagem binaria
#include <iostream>
using namespace std;

int main() {
    int l, c; cin >> l >> c;
    int m[100][100];
    for (int i = 0; i < l; i++) for (int j = 0; j < c; j++) cin >> m[i][j];
    int total = 0;
    for (int i = 1; i < l-1; i++) for (int j = 1; j < c-1; j++) {
        if (m[i][j] == 1 && m[i-1][j] == 0 && m[i+1][j] == 0 && m[i][j-1] == 0 && m[i][j+1] == 0) total++;
    }
    cout << total << '\n';
    return 0;
}
