// Algoritmos Computacionais - 02: Soma da equipe
#include <iostream>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    int soma = 0;
    for (int i = 0; i < n; i++) soma += v[i];
    cout << soma << '\n';
    return 0;
}
