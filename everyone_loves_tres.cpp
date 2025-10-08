#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int n; cin >> n; 
		if(n % 2 == 0){
			for(int i = 0; i < n; i++){
				if(i == n - 2 || i == n - 1) cout << 6;
				else cout << 3;
			}
			cout << "\n";
		}else if(n % 2 == 1 && n >= 5){
			for(int i = 0; i < n; i++){
				if(i == n - 1 || i == n - 2 || i == n - 4) cout << 6;
				else cout << 3;
			}
			cout << "\n";
		}else cout << -1 << "\n";
	}
	
    return 0;
}