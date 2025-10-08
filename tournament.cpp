
#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int n, j, k; cin >> n >> j >> k;
		int maximum = INT_MIN;
		int target_player ;
		for(int i = 0; i < n; i++){
			int a; cin >> a;
			if(i == (j - 1)) target_player = a;
			maximum = max(maximum, a);
		}
		if(k > 1) cout << "YES\n";
		else if( maximum == target_player) cout << "YES\n";
		else cout << "NO\n";
	}
	
    return 0;
}