// Algoritmos Computacionais - 08: Sequencia crescente
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    bool crescente = true;
    for (int i = 1; i < n; i++) if (v[i] <= v[i-1]) crescente = false;
    cout << (crescente ? "SIM" : "NAO") << '\n';
    return 0;
}
