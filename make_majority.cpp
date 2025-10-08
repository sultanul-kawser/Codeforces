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
		char line[n];
		int cnt_one = 0;
		for(int i = 0; i < n; i++){
			cin >> line[i];
			if(line[i] == '1') cnt_one ++;
		}
		int cnt_zero = 0;
		for(int i = 0; i < n - 1; i++){
			if(i == 0 && line[i] == '0') cnt_zero ++;
			if(line[i] == '1' && line[i + 1] == '0') cnt_zero ++;
		}
		if(cnt_zero >= cnt_one) cout << "no\n";
		else cout << "yes\n";
		// cout << cnt_zero << "\n";
		// cout << cnt_one <<"\n";
	}
	
    return 0;
}