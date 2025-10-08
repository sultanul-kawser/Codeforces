#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int x, n; cin >> x >> n; 
		if(n % 2 == 0) cout << 0 << "\n";
		else cout << x << "\n";
	}
	
    return 0;
}