#include <bits/stdc++.h>
using namespace std;
void ans() {
	string line; cin >> line;
	int cnt = 0;
	for (int i = 0; i < line.size() ; i++) {
		if (line[i] == '1')cnt++;
	}
	cout << cnt << "\n";
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) ans();

	return 0;
}