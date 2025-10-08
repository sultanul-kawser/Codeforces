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
		if (n == 2) {
			cout << -1 << " " << 2 << "\n";
		} else {
			for (int i = 1; i <= n; i++) {
				if (i % 2 == 1) {
					cout << -1 << " ";
				} else {
					if(i == n){
						cout << 2 << " ";
					}else{
						cout << 3 << " ";
					}
				}
			} cout << "\n";
		}
	}

	return 0;
}