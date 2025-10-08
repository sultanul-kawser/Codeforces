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
			for(int i = n; i >= 1; i--){
				cout << i << " ";
			}cout << "\n";
		}else{
			cout << ceil(n / 2.0) << " ";
			for(int i = n; i >= 1; i--){
				if(i != ceil(n / 2.0)){
					cout << i << " ";
				}
			}
			cout << "\n";
		}
	}
	
    return 0;
}