#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int n; cin >> n;
	vector<int> hour;
	vector<int> minute;
	for (int i = 0; i < n; i++) {
		int h, m; cin >> h >> m;
		hour.push_back(h);
		minute.push_back(m);
	}

	int cnt = 1;

	int minimum = 1;

	for (int i = 0; i < n - 1; i++) {
		if (hour[i] == hour[i + 1] && minute[i] == minute[i + 1]) {
			cnt++;
		} else {
			minimum = max(minimum, cnt);
			cnt = 1;
		}
		if (i == n - 2 && (hour[i] == hour[i + 1] && minute[i] == minute[i + 1])) {
			minimum = max(minimum, cnt);
		}
	}
	cout << minimum ;

	return 0;
}