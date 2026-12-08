// Algoritmos Computacionais - 07: Vizinhos iguais
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int total = 0;
    for (int i = 1; i < n; i++) if (v[i] == v[i-1]) total++;
    cout << total << '\n';
    return 0;
}
