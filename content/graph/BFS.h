/**
 * Author: Unknow
 * Date: 2011-11-29
 * License: CC0
 * Source: folklore
 * Description: BFS с выводом пути
 * Time: O(V+E), где N - количество вершин, V - количество рёбер
 * Status: stress-tested
 */
#pragma once

ll n, s;
vector<vector<ll> > g;
vector<bool> used;
vector<ll> d, p;

void bfs() {
	queue<ll> q;
	q.push(s);

	used[s] = true;
	p[s] = -1;
	while (!q.empty()) {
		ll v = q.front();
		q.pop();
		for (int i = 0; i < g[v].size(); ++i) {
			ll to = g[v][i];
			if (!used[to]) {
				used[to] = true;
				q.push(to);
				d[to] = d[v] + 1;
				p[to] = v;
			}
		}
	}
	if (!used[to])
		cout << "No path!";
	else {
		vector<ll> path;
		for (int v = to; v != -1; v = p[v]) path.push_back(v);
		reverse(path.begin(), path.end());
		cout << "Path: ";
		for (int i = 0; i < path.size(); ++i) cout << path[i] + 1 << " ";
	}
}