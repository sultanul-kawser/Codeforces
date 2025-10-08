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
    	string a; cin >> a;
    	int m; cin >> m;
    	string b; cin >> b;
    	string turns; cin >> turns;
    	for(int i = 0; i < m; i++){
    		if(turns[i] == 'D'){
    			a = a + b[i];
    		}else{
    			a = b[i] + a;
    		}
    	}
    	cout << a << "\n";
    }

    return 0;
}