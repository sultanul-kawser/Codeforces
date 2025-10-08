#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    int n; cin >> n;
    string lin; cin >> lin; 
    for(int i = 0; i < (1 << n); i++){
    	for(int j = 0; j < n; j++){
    		if((i >> j) & 1){
    			cout << lin[j] << " ";
    		}
    	}cout << "\n";
    }

    return 0;
}