#include <bits/stdc++.h>
using namespace std;


int main() {
	#ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    freopen("error.txt", "w", stderr);
    #endif
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		int k; cin >> k;
		if(n % 2 == 0){
			if((n / 2) % 2 == 0){
				cout << n / 2 << " " << n / 4 << " " << n / 4 << '\n';
			}else{
				cout << (n / 2) - 1 << " " << (n / 2) - 1 << " " << 2 << "\n";
			}
		}else{
			cout << n / 2 << " " << n / 2 << " " << 1 << "\n";
		}
	}

	return 0;
}