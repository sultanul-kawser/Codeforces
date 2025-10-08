#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	if(n % 2 == 0) cout << -1 << "\n";
	else{
		for(int i = n; i >= 1; i--){
			cout << i << " ";
		}cout << "\n";
	}
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--) ans();
	
    return 0;
}