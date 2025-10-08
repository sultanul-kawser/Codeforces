#include <bits/stdc++.h>
using namespace std;
void ans() {
	int n; cin >> n;
	int m; cin >> m;
	vector<int> x;
	vector<int> y;
	for (int i = 0; i < n; i++) {
		int a, b; cin >> a >> b;
		x.push_back(a); y.push_back(b);
	}
	if (n == 1) {
		cout << 4 * m << "\n";
		return;
	} else {
		int total_perimeter = n * (4 * m);
		int first_x = x[0];
		int first_y = y[0];
		int overlayed_perimeter = 0;
		for (int i = 0; i < n - 1; i++) {
			overlayed_perimeter += (2 * (((first_x + m) - (first_x + x[i + 1])) + ((first_y + m) - (first_y + y[i + 1]))));
			first_x = x[i + 1];
			first_y = y[i + 1];
		}
		cout << total_perimeter - overlayed_perimeter << "\n";
	}
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		ans();
	}

	return 0;
}