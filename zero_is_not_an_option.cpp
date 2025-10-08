#include <bits/stdc++.h>
using namespace std;
int count_bits(long long a) {
	int cnt = 0;
	while (a > 0) {
		a /= 2;
		cnt++;
	}
	return cnt;
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n , m; cin >> n >> m;
		vector<vector<int>> no_bits;
		for (int i = 0; i < n; i++) {
			vector<int> row;
			for (int j = 0; j < m; j++) {
				long long a; cin >> a;
				row.push_back(floor(log2(a)) + 1);
			}
			// sort(row.begin(), row.end());
			no_bits.push_back(row);
		}
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				cout << no_bits[i][j] << " ";
			} cout << "\n";
		}
		// ans(no_bits, n, m);
	}

	return 0;
}