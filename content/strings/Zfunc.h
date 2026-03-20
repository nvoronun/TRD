/**
 * Author: chilli
 * License: CC0
 * Description: z[i] — это наибольший общий префикс строки s и её i-го суффикса.
 * except z[0] = 0. (abacaba -> 0010301)
 * Time: O(n)
 * Status: stress-tested
 */
#pragma once

void sol(string &s, vector<ll> &z) {
    // cin >> s;
    ll n = s.size();
    z = vector<ll>(n, 0);
    for (int i = 1, l = 0, r = 0; i < n; i++) {
        if (i <= r)
        z[i] = min(r - i + (ll)1, z[i - l]);
        while (i + z[i] < n && s[z[i]] == s[i + z[i]]) z[i]++;
        if (i + z[i] - 1 > r) {
            l = i;
            r = i + z[i] - 1;
        }
    }
    for (int i = 0; i < n; i++) cout << z[i] << " ";
}

