#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		long long n; cin >> n;
		long long sum = ((n * n) * ((n + 1) * (n + 1))) / 4;
		long long square = (n * (n + 1) * (2 * n + 1)) / 6;
		cout << abs(square - sum) << "\n";
	}

	return 0;
}