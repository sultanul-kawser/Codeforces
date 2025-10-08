#include <bits/stdc++.h>
using namespace std;
#define ll long long
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		long long a, b; cin >> a >> b;
		if (b % 2 == 0) {
			ll k = b / 2;
			unsigned ll result = (a * k) + (b / k);
			if (result % 2 == 0) {
				cout << result << "\n";
			} else {
				cout << -1 << "\n";
			}
		} else {
			if (a % 2 == 1) {
				unsigned long long result = a * b;
				cout << result + 1 << "\n";
			} else {
				cout << -1 << "\n";
			}
		}
	}

	return 0;
}