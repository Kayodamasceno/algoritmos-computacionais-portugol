// Algoritmos Computacionais - 06: Primeira ocorrencia
#include <iostream>
using namespace std;

int main() {
    int n, k; cin >> n >> k;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int pos = -1;
    for (int i = 0; i < n; i++) if (v[i] == k) { pos = i+1; break; }
    cout << pos << '\n';
    return 0;
}
