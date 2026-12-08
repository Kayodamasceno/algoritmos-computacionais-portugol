// Algoritmos Computacionais - 15: Consultas de presenca
#include <iostream>
using namespace std;

int main() {
    int n, k; cin >> n >> k;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int freq[10001] = {};
    for (int i = 0; i < n; i++) freq[v[i]]++;
    for (int i = 0; i < k; i++) { int x; cin >> x; cout << freq[x] << '\n'; }
    return 0;
}
