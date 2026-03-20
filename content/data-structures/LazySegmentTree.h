/**
 * Author: Simon Lindholm
 * Date: 2016-10-08
 * License: CC0
 * Source: me
 * Description: Используется кода нужно изменять/узнавать отрезок
 * Time: O(\log N).
 * Usage: segtree a (v);
 * Status: stress-tested a bit
 */
#pragma once

#include "../various/BumpAllocator.h"

struct segtree {
	vector<ll> st, lazy_add, lazy_set;
	ll n;
	void build(ll v, ll l, ll r, vector<ll>& a) {
		if (l + 1 == r) {
			st[v] = a[l];
			return;
		}
		ll m = (l + r) / 2;
		build(2 * v + 1, l, m, a);
		build(2 * v + 2, m, r, a);
		st[v] = max(st[2 * v + 1], st[2 * v + 2]);
	}
	segtree_max(vector<ll>& a) {
		n = a.size();
		lazy_add.resize(4 * n, 0);
		lazy_set.resize(4 * n, 1e18);
		st.resize(4 * n);
		build(0, 0, n, a);
	}
	void push(ll v, ll l, ll r) {
		if (lazy_set[v] != 1e18) {
			st[v] = lazy_set[v];
			if (l + 1 != r) {
				lazy_set[2 * v + 1] = lazy_set[v];
				lazy_set[2 * v + 2] = lazy_set[v];
				lazy_add[2 * v + 1] = 0;
				lazy_add[2 * v + 2] = 0;
			}
			lazy_set[v] = 1e18;
		}
		if (lazy_add[v] != 0) {
			st[v] += lazy_add[v];
			if (l + 1 != r) {
				lazy_add[2 * v + 1] += lazy_add[v];
				lazy_add[2 * v + 2] += lazy_add[v];
			}
			lazy_add[v] = 0;
		}
		
	}
	ll get(ll v, ll l, ll r, ll la, ll ra) {
		push(v, l, r);
		if (l >= ra || r <= la) {
			return -1e18;
		}
		if (l >= la && r <= ra) {
			return st[v];
		}
		ll m = (l + r) / 2;
		return max(get(2 * v + 1, l, m, la, ra), get(2 * v + 2, m, r, la, ra));

	}
	ll get(ll l, ll r) {
		return get(0, 0, n, l, r);
	}
	void set(ll v, ll l, ll r, ll la, ll ra, ll val) {
		push(v, l, r);
		if (l >= ra || r <= la) {
			return;
		}
		if (l >= la && r <= ra) {
			lazy_set[v] = val;
			push(v, l, r);
			return;
		}
		ll m = (l + r) / 2;
		set(2 * v + 1, l, m, la, ra, val);
		set(2 * v + 2, m, r, la, ra, val);
		st[v] = max(st[2 * v + 1], st[2 * v + 2]);
	}
	void set(ll l, ll r, ll val) {
		set(0, 0, n, l, r, val);
	}
	void add(ll v, ll l, ll r, ll la, ll ra, ll val) {
		push(v, l, r);
		if (l >= ra || r <= la) {
			return;
		}
		if (l >= la && r <= ra) {
			lazy_add[v] += val;
			push(v, l, r);
			return;
		}
		ll m = (l + r) / 2;
		add(2 * v + 1, l, m, la, ra, val);
		add(2 * v + 2, m, r, la, ra, val);
		st[v] = max(st[2 * v + 1], st[2 * v + 2]);
	}
	void add(ll l, ll r, ll val) {
		add(0, 0, n, l, r, val);
	}
};
