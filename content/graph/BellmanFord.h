/**
 * Author: Simon Lindholm
 * Date: 2015-02-23
 * License: CC0
 * Source: http://en.wikipedia.org/wiki/Bellman-Ford_algorithm
 * Description: расстояние от вершины до всех
 * Time: O(VE)
 * Status: Tested on kattis:shortestpath3
 */
#pragma once

struct my {
	ll u, v, w;
};

vector<ll> f(vector<my> g, ll s) {
	vector<llt> dp(n, 1e9);
	dp[s] = 0;
	for (int k = 0; k < n; ++k) {
		for (auto [u, v, w] : g) {
			if (dp[u] != 1e9) {
				if (dp[u] + w < dp[v]) {
					dp[v] = dp[u] + w;
				}
			}
		}
	}
	return dp;
}
