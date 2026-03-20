/**
 * Author: Unknow
 * Date: 2011-11-29
 * License: CC0
 * Source: folklore
 * Description: Дейкстра для полных графов
 * Time: O(N^2), где N - количество вершин
 * Status: stress-tested
 */
#pragma once

ll n, m, s;
vector<vector<ll> > g;
vector<ll> dist;
vector<bool> used;

void sol() {
  dist[s] = 0;
  for (int i = 0; i < n; i++) {
        ll v = -1;
        for (int j = 0; j < m; j++) {
            if (used[j]) continue;
            if (v == -1 || dist[j] < dist[v]) {
                v = j;
            }
        }
        used[v] = 1;
        for (auto to : g[v]) {
            dist[to.first] = min(dist[to.first], dist[v] + to.second);
        }
    }
}


