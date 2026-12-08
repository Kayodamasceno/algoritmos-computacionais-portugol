// Algoritmos Computacionais - 03: Acima da meta
#include <iostream>
using namespace std;

int main() {
    int n, k; cin >> n >> k;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int total = 0;
    for (int i = 0; i < n; i++) if (v[i] >= k) total++;
    cout << total << '\n';
    return 0;
}
