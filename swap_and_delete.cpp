#include <bits/stdc++.h>
using namespace std;
void ans() {
	string line; cin >> line;
	int len = line.size();
	int one = 0, zero = 0;
	for (int i = 0; i < len; i++) {
		if (line[i] == '1') one++;
		else zero++;
	}
	if (one == zero) cout << 0 << "\n";
	else if (one == len || zero == len) cout << len << "\n";
	else {
		int cnt = 0;
		for (int i = 0; i < len ; i++) {
			if (line[i] == '0' && one != 0) {
				cnt++; one --;
			} else if (line[i] == '1' && zero != 0) {
				cnt++; zero --;
			} else break;
		}
		cout << len - cnt << "\n";
	}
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