/**
 * Author: Unknow
 * Date: 2011-11-29
 * License: CC0
 * Source: folklore
 * Description: Дейкстра с сетом
 * Time: O(MlogN), где N - количество вершин, M - количество рёбер
 * Status: stress-tested
 */
#pragma once

ll n, m, s;
vector<vector<pair<ll, ll> > > g;
set<pair<ll, ll> > dist_ver; // ans
vector<ll> dist;

void sol() {
    dist[s] = 0;
    dist_ver.insert(make_pair(0, s));
    while (!dist_ver.empty()) {
        ll v = (*dist_ver.begin()).second;
        dist_ver.erase(dist_ver.begin());
        ll sz = g[v].size();
        for (int i = 0; i < sz; i++) {
            ll to = g[v][i].first;
            ll len = dist[v] + g[v][i].second;
            if (dist[to] > len) {
                dist_ver.erase(make_pair(dist[to], to));
                dist[to] = len;
                dist_ver.insert(make_pair(dist[to], to));
            }
        }
    }

}

