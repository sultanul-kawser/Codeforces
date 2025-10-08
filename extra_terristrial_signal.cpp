#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
	freopen("error.txt", "w", stderr);
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int n; cin >> n;
	string line; cin >> line;
	while (line[0] != '1') line.erase(0, 1);
	int intervals = 0;
	vector<int> inter;
	for (auto i = 0; i < line.size(); i++) {
		if (line[i] == '1') {
			if (i != 0) inter.push_back(intervals);
			intervals = 0;
		} else intervals ++;
	}
	if (line[n - 1] != '1') inter.push_back(intervals);
	for (int i = 0; i < inter.size() - 2; i++) {
		if (inter[i] != inter[i + 1]) {
			cout << "NO";
			return 0;
		}
	}
	cout << "YES";

	return 0;
}