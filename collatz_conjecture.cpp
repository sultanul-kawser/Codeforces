#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int k, x; cin >> k >> x;
		for(int i = 0; i < k ; i++){
			x *= 2;
		}
		cout << x << "\n";
	}
	
    return 0;
}