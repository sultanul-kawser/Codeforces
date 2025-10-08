#include <bits/stdc++.h>
using namespace std;
int count_substring(string line) {
	int cnt = 0;
	for (int i = 0; i < line.size() - 3; i++) {
		if (line.substr(i, 4) == "1100") {
			cnt++;
		}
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
		string line; cin >> line;
		int len = line.size();
		int query; cin >> query;
		int cnt = count_substring(line);
		while (query--) {
			int i; cin >> i; i--;
			char v; cin >> v;
			for (auto j = i - 3; j < i + 1; j++) {
				if (j < 0 || j + 3 > len - 1) {
					continue;
				} else {
					if (line.substr(j, 4) == "1100") {
						cnt--;
					}
				}
			}
			line[i] = v;
			for (auto j = i - 3; j < i + 1; j++) {
				if (j < 0 || j + 3 > len - 1) {
					continue;
				} else {
					if (line.substr(j, 4) == "1100") {
						cnt++;
					}
				}
			}
			if (cnt > 0) {
				cout << "yes\n";
			} else {
				cout << "no\n";
			}

		}
	}
	return 0;
}