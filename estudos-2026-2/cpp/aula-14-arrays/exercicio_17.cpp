// Algoritmos Computacionais - 17: Equilibrio de cargas
#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int n; cin >> n;
    static int v[100000];
    for (int i = 0; i < n; i++) cin >> v[i];
    long long total = 0, esquerda = 0;
    for (int i = 0; i < n; i++) total += v[i];
    long long menor = total;
    for (int i = 0; i < n-1; i++) {
        esquerda += v[i];
        long long dif = llabs(esquerda - (total-esquerda));
        if (dif < menor) menor = dif;
    }
    cout << menor << '\n';
    return 0;
}
