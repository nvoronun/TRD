/**
 * Author: Unknow
 * Date: 2011-11-29
 * License: CC0
 * Source: folklore
 * Description: DFS
 * Time: O(V+E), где N - количество вершин, V - количество рёбер
 * Status: stress-tested
 */
#pragma once

void dfs(int v, vector<vector<int>>& g, vector<bool> &used) {
	used[v] = true;
	for (int u : g[v]) {
		if (!used[u]) {
			dfs(u, g, used);
		}
	}
}
