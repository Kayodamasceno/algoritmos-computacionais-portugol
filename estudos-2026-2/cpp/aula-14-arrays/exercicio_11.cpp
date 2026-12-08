// Algoritmos Computacionais - 11: Picos de audiencia
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int picos = 0;
    for (int i = 1; i < n-1; i++) if (v[i] > v[i-1] && v[i] > v[i+1]) picos++;
    cout << picos << '\n';
    return 0;
}
