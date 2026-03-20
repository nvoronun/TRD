/**
 * Author: Johan Sannemo
 * License: CC0
 * Description: реализация СНМ, p - вектор предков, s - вектор количества вершин в множестве
 * Time: $O(N \log N)$
 * Status: Tested on kattis:longincsubseq, stress-tested
 */
#pragma once

vector<int> p, s;

int get(int i) {
    if (i == p[i]) return i;
    return p[i] = get(p[i]);
}
void united(int i, int j) {
    i = get(i);
    j = get(j);
    if (i == j) return;
    if (s[i] > s[j]) {
        swap(i, j);
    }
    p[i] = j;
    s[j] += s[i];
}

bool chek(int i, int j) {
    return get(i) == get(j);
}