#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    int t; cin >> t; 
    while(t--){
    	int n; cin >> n; 
    	int arr[n];
    	for(int i = 0; i < n; i++){
    		cin >> arr[i];
    	}
    		int even_cnt = 0, odd_cnt = 0;
    		for(int i = 0; i < n; i++){
    			if(arr[i] % 2 == 0){
    				even_cnt++;
    			}else odd_cnt++;
    		}
    		if((odd_cnt == n && n % 2 == 0) || even_cnt == n){
    			cout << "NO\n";
    		}else{
    			cout << "YES\n";
    		}
}
    return 0;
}