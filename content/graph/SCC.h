/**
 * Author: Lukas Polacek
 * Date: 2009-10-28
 * License: CC0
 * Source: Czech graph algorithms book, by Demel. (Tarjan's algorithm)
 * Description: g - прямые рёбра, g1 - обратные
 * Time: O(E + V)
 * Status: Bruteforce-tested for N <= 5
 */
#pragma once
vector<ll> topsort;
vector<bool> used;
vector<vector<ll>> g, g1;
vector<pair<ll, ll>> tout;
vector<ll> comp;
ll timer = 0;

void dfs(ll v) {
    used[v] = true;
    for (auto u : g[v]) {
        if (!used[u]) dfs(u);
    }
    tout[v].first = timer++;
    tout[v].second = v;
}

void dfs1(ll v, ll k) {
    used[v] = true;
    comp[v] = k;
    for (auto u : g1[v]) {
        if (!used[u]) dfs1(u, k);
    }
}

void scc (){
	for (ll i = 0; i < n; ++i) {
        if (!used[i]) dfs(i);
    }

    sort(tout.rbegin(), tout.rend());

    used.assign(n, false);
    ll scc_count = 0;

    for (auto [t, v] : tout) {
        if (!used[v]) {
            dfs1(v, scc_count++);
        }
    }
    cout << scc_count << "\n";
    for (int x : comp) {
        cout << x + 1 << " ";
    }
}