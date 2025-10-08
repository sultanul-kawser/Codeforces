#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		int ans[n * 2];
		int sum = 0;
		set<int> num;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				int a; cin >> a;
				num.insert(a);
				ans[i + j] = a;
			}
		}
		for (auto val : num) sum += val;
		int remaining_number = (n * ((n * 2) + 1)) - sum;
		cout << remaining_number << " ";
		for(auto i = 0; i < (n * 2) - 1; i++) cout << ans[i] << " ";
			cout << "\n";
	}

	return 0;
}