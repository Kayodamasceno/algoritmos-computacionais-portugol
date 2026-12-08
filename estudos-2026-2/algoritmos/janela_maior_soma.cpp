#include <iostream>
using namespace std;

int main() {
    int n, k;
    if (!(cin >> n >> k) || n < 1 || n > 100000 || k < 1 || k > n) return 0;
    static int pontos[100000];
    for (int i = 0; i < n; i++) {
        if (!(cin >> pontos[i])) return 0;
    }
    long long soma = 0;
    for (int i = 0; i < k; i++) soma += pontos[i];
    long long maior = soma;
    for (int i = k; i < n; i++) {
        soma -= pontos[i - k];
        soma += pontos[i];
        if (soma > maior) maior = soma;
    }
    cout << maior << '\n';
    return 0;
}
