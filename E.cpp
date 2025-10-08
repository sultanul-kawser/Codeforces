#include <bits/stdc++.h>
using namespace std;
void ans() {
	string line; cin >> line;
	int len = line.size();
	string new_str;
	string new_str2;
	for (int i = (len / 2) - 1; i >= 0; i--) {
		new_str += line[i];
	}
	for (int i = ceil(len / 2.0); i < len; i++) {
		new_str2 += line[i];
	}
	int cnt = 0;
	for (int i = 0; i < new_str.size(); i++) {
		if (new_str[i] != new_str2[i])cnt++;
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