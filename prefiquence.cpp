#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    int t; cin >> t; 
    while(t--){
    	int n, m; cin >> n >> m;
    	string string_a, string_b;
    	cin >> string_a >> string_b;
    	if(string_a == string_b){
    		cout << n << "\n";
    	}else{
    		int flag = 0;
    		int cnt = 0;
    		for(int i = 0; i < n; i++){
    			bool out = true;
    			for(int j = flag; j < m; j++){
    				if(string_a[i] == string_b[j]){
    					flag = j + 1;
    					out = false;
    					cnt++;
    					break;
    				}
    			}
    			if(out){
    				cout << i << "\n";
    				break;
    			}
    		} 
    		if(cnt == n){
    			cout << n << "\n";
    		}
    	}
    }

    return 0;
}