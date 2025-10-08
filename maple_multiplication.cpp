#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int a, b; cin >> a >> b;
		if(a == b) cout << 0 << "\n";
		else if(a == 1 || b == 1) cout << 1 << "\n";
		else if((a % b) == 0 || (b % a) == 0) cout << 1 << "\n";
		else cout << 2 << "\n";
	}
	
    return 0;
}