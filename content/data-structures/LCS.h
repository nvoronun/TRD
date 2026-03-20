/**
 * Author: Johan Sannemo
 * License: CC0
 * Description: реализация НОП с восстановлением пути
 * Time: $O(NM)$
 * Status: Tested on kattis:longincsubseq, stress-tested
 */
#pragma once

void NOP (int n, vector<int> b, int m, vector<int> &b) {
	vector<vector<int>> dp(n + 1, vector<int>(m + 1, 0));
    for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (a[i - 1] == b[j - 1]) {
				dp[i][j] = dp[i - 1][j - 1] + 1;
			} else {
				dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
			}
		}
	}
	int i = n;
	int j = m;
	cout << dp[n][m] << "\n";
	vector<int> ans;
	while (i > 0 && j > 0) {
		if (a[i - 1] == b[j - 1]) {
			ans.push_back(b[j - 1]);
			i--;
			j--;
		} else {
			if (dp[i - 1][j] > dp[i][j - 1]) {
				i--;
			} else {
				j--;
			}
		}
	}
	reverse(ans.begin(), ans.end());
	for (int x : ans) {
		cout << x << " ";
	}
}