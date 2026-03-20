/**
 * Author: Simon Lindholm
 * Date: 2016-12-15
 * License: CC0
 * Source: http://en.wikipedia.org/wiki/Floyd–Warshall_algorithm
 * Description: расстояния между каждой парой вершин
 * Time: O(N^3)
 * Status: slightly tested
 */
#pragma once

vector<vector<ll>> f (vector<vector<int>> &a) {
	vector<vector<ll>> dp(n, vector<ll>(n, INT32_MAX));
	for (ll i = 0; i < n; ++i) {
		for (ll j = 0; j < n; ++j) {
			if (a[i][j] != -1) {
				dp[i][j] = a[i][j];
			}
		}
	}
	for (ll i = 0; i < n; ++i) {
		dp[i][i] = 0;
	}
	for (ll k = 0; k < n; ++k) {
		for (ll u = 0; u < n; ++u) {
			for (ll v = 0; v < n; ++v) {
				if (dp[u][k] != INT32_MAX && dp[k][v] != INT32_MAX) {
					dp[u][v] = min(dp[u][v], dp[u][k] + dp[k][v]);
				}
				if (dp[u][v] < INT32_MIN) {
					dp[u][v] = INT32_MIN;
				}
			}
		}
	}	
	return dp;
}
