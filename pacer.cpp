#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n, m; cin >> n >> m;
		int max_points = m;
		for (int i = 0; i < n; i++) {
			int a, b; cin >> a >> b;
			if ((a % 2 == 0) && b == 1) max_points--;
			if ((a % 2 == 1) && b == 0)max_points--;
		}
		cout << max_points << "\n";
	}

	return 0;
}