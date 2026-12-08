// Algoritmos Computacionais - 23: Ranking de competidores
#include <iostream>
#include <algorithm>
#include <vector>
#include <utility>
using namespace std;

int main() {
    int n; cin >> n;
    vector<pair<int,int>> ranking(n);
    for (int i = 0; i < n; i++) cin >> ranking[i].first >> ranking[i].second;
    sort(ranking.begin(), ranking.end(), [](const auto& a, const auto& b) {
        if (a.second != b.second) return a.second > b.second;
        return a.first < b.first;
    });
    for (auto p : ranking) cout << p.first << ' ' << p.second << '\n';
    return 0;
}
