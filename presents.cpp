#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int n; cin >> n;
	int ans[n];
	for (int i = 1; i <= n; i++) {
		int a; cin >> a;
		ans[a - 1] = i;
	}
	for (auto val : ans) cout << val << " ";

	return 0;
}