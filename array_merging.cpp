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
		int n; cin >> n;
		ll arrA[n], arrB[n];
		for (int i = 0; i < n; i++) {
			cin >> arrA[i];
		}
		for (int i = 0; i < n; i++) {
			cin >> arrB[i];
		}
		int cnt = 1;
		int maximum = INT_MIN;
		for (int i = 0; i < n - 1; i++) {
			if (arrB[i] == arrB[i + 1])cnt++;
			else {
				cnt = 1;
			}
			maximum = max(maximum, cnt);
		}
		cout << maximum << " ";
	}

	return 0;
}