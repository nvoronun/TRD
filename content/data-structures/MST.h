/**
 * Author: Johan Sannemo
 * License: CC0
 * Description: поиск минимального остового дерева, для работы нужен СНМ
 * Time: $O(N \log N)$
 * Status: Tested on kattis:longincsubseq, stress-tested
 */
#pragma once

vector<int> p, s;
int ans;

struct my {
    int u, v, w;
};
bool operator<(my a, my b) {
    return a.w < b.w;
}

void MOD (vector<my> &g, ) {
    sort(g.begin(), g.end());
    for (auto [u, v, w] : g) {
        if (chek(u, v)) {
            continue;
        } else {
            ans += w;
            united(u, v);
        }
    }
    cout << ans;
}