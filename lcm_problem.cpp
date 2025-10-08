#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int l, r; cin >> l >> r;
		if(r >= (l * 2)) cout << l << " " << l * 2 << "\n";
		else cout << -1 << " " << -1 << "\n";
	}
	
    return 0;
}