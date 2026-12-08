// Algoritmos Computacionais - 14: Valores distintos
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    bool visto[1001] = {};
    int total = 0;
    for (int i = 0; i < n; i++) if (!visto[v[i]]) { visto[v[i]] = true; total++; }
    cout << total << '\n';
    return 0;
}
