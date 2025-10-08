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
		vector<int> arr;
		vector<int> first;
		vector<int> second;
		bool even_present = false;
		int maximum = INT_MIN;
		int cnt = 0;
		for (int i = 0 ; i < n; i++) {
			int a; cin >> a;
			maximum = max(maximum, a);
			if (a % 2 == 0) {
				even_present = true;
				cnt++;
			}
			arr.push_back(a);
		}
		if (even_present && cnt < n) {
			for (auto val : arr) {
				if (val % 2 == 0) second.push_back(val);
				else first.push_back(val);
			}
			if ((first.size() == 0) || (second.size() == 0)) cout << -1 << "\n";
			else {
				cout << first.size() << " " << second.size() << "\n";
				for (auto val : first) cout << val << " ";
				cout << "\n";
				for (auto val : second) cout << val << " ";
				cout << "\n";
			}
		} else {
			for (auto val : arr) {
				if (val == maximum) second.push_back(val);
				else first.push_back(val);
			}
			if ((first.size() == 0) || (second.size() == 0)) cout << -1 << "\n";
			else {
				cout << first.size() << " " << second.size() << "\n";
				for (auto val : first) cout << val << " ";
				cout << "\n";
				for (auto val : second) cout << val << " ";
				cout << "\n";
			}

		}

	}

	return 0;
}