/**
 * Author: Unknow
 * Date: 2011-11-29
 * License: CC0
 * Source: folklore
 * Description: поиск точек сочленения в графе
 * Time: O(N+M)
 * Status: stress-tested
 */
#pragma once

ll n, m, cnt;
vector<vector<ll>> g(maxn, vector<ll>(0));
vector<bool> used(maxn), cutpoint(maxm);
vector<ll> tin(maxn), fup(maxn);
vector<pair<ll, ll>> edges(maxm);

void dfs(ll v, ll p = -1) {
    used[v] = 1;
    tin[v] = fup[v] = cnt++;
    ll children = 0;
    for (auto i : g[v]) {
        ll to;
        if (edges[i].first == v) {
            to = edges[i].second;
        } else {
            to = edges[i].first;
        }
        if (to == p) continue;
        if (used[to]) {
            fup[v] = min(fup[v], tin[to]);
        } else {
            dfs(to, v);
            fup[v] = min(fup[v], fup[to]);
            if (fup[to] >= tin[v] && p != -1) cutpoint[v] = 1;
            children++;
        }
        if (p == -1 && children > 1) cutpoint[v] = 1;
    }
}

void find_bridges() {
    cnt = 0;
    for (int i = 1; i <= n; i++) used[i] = 0;
    for (int i = 1; i <= n; i++) {
        if (!used[i]) dfs(i);
    }
}

