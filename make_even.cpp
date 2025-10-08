#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		string line; cin >> line;
		int n = line.size();
		if((line[n - 1] - '0') % 2 == 0) cout << 0 << "\n";
		else if((line[0] - '0') % 2 == 0) cout << 1 << "\n";
		else{
			bool flag = true;
			for(int i = 0; i < n; i++){
				if((line[i] - '0') % 2 == 0){
					cout << 2 << "\n";
					flag = false;
					break;
				}
			}
			if(flag) cout << -1 << "\n";
		}
	}
	
    return 0;
}