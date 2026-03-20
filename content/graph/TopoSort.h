/**
 * Author: Unknown
 * Date: 2002-09-13
 * Source: predates tinyKACTL
 * Description: Топологическая сортировка 
 * Time: $O(|V|+|E|)$
 * Status: stress-tested
 */
#pragma once

vector<int> topsort;
bool flag = true;
vector<bool> used;
vector<vector<int>> g;
vector<int> a;

void dfs(int v) {
	if (used[v]) {
		return;
	}
	used[v] = true;
	for (int u : g[v]) {
		dfs(u);
	}
	topsort.push_back(v);
}
void topsort (int n) {

	for (int i = 0; i < n; ++i) {
		dfs(i);
	}
	reverse(topsort.begin(), topsort.end());
}