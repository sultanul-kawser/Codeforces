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
		int cnt = 0;
		if(n == 1){
			cout << 1 << "\n";
		}else{
		for(int i = 2; i <= n; i++){
			cnt += ((n - i) + 1);
		}
		cout << cnt << "\n";	

		}
	}
	
    return 0;
}