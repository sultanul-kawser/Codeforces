#include <bits/stdc++.h>
using namespace std;
// 1. s > 0
// 2. s consists n digits
// 3. no digit = 0
// 4. s is not divisible by any of its digits
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int n; cin >> n; 
		string ans;
		if(n == 1) cout << -1 << "\n";
		else{
			for(int i = 1; i <= n; i++){
				if(i == 1) cout << 5;
				else cout << 7;
			}
			cout << "\n";
		}

	}
	
    return 0;
}