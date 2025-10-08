#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    int t; cin >> t; 
    while(t--){
    	int n, k; cin >> n >> k;
    	for(int i = 0; i < n; i++){
    		if (i < k){
    			cout << "1";
    		}else cout << "0";
    	}cout << "\n";
    }

    return 0;
}