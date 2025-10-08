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
		vector<int> odd;
		vector<int>even;
		long long even_sum = 0;
		int minimum_odd = INT_MAX;
		for (int i = 0; i < n; i++) {
			int a; cin >> a;
			if (a % 2 == 0) even.push_back(a);
			else {
				odd.push_back(a);
				minimum_odd = min(minimum_odd, a);
			}
			if (a % 2 == 0) even_sum += a;
		}
		if (odd.size() == 0) cout << 0 << "\n";
		else {
			long long odd_sum = 0;
			sort(odd.begin(), odd.end());
			int to_remove = floor(odd.size() / 2.0);
			odd.erase(odd.begin() + 0, odd.begin() + to_remove);
			for (auto val : odd) odd_sum += val;
			cout << odd_sum + even_sum << "\n";
		}
	}

	return 0;
}