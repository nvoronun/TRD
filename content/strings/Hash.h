/**
 * Author: chilli
 * License: CC0
 * Description: База для хешей строки
 * Time: O(n)
 * Status: stress-tested
 */
#pragma once

ll mod = 1e9 + 7; // 1e9 + 7, 1e9 + 9, 1073741823
ll p = 103; // 31, 101, 103, 127, 149
vector<ll> st(1e6 + 100);

void hash_st() {
	st[0] = 1;
	for (ll i = 1; i < st.size(); ++i) {
		st[i] = (st[i - 1] * p) % mod;
	}
}

vector<ll> fhash(string& s) {
	vector<ll> has(s.size() + 2);
	for (ll i = 1; i <= s.size(); ++i) {
		has[i] = (has[i - 1] * p % mod);
		has[i] += (s[i - 1] - 'a' + 1) % mod;
	}
	return has;
}

ll get_sub(ll l, ll r, vector<ll> &has) {
	return (has[r] - (has[l - 1] * st[r - l + 1]) % mod + mod) % mod;
}

