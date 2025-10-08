#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int x, y; cin >> x >> y;
	if (max(x, y) == 1) {
		cout << "1/1";
	} else if (max(x, y) == 2) {
		cout << "5/6";
	} else if (max(x, y) == 3) {
		cout << "2/3";
	} else if (max(x, y) == 4) {
		cout << "1/2";
	} else if (max(x, y) == 5) {
		cout << "1/3";
	} else if (max(x, y) == 6) {
		cout << "1/6";
	}

	return 0;
}