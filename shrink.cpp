#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n;
	cout << 1 <<' '; 
	for(int i = 3; i <= n - ((n - 2) / 2); i++) cout << i << " ";
	for(int i = n; i > n - ((n - 2) / 2); i--) cout << i << " ";
	cout << 2 << "\n";
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		ans();
	}
	
    return 0;
}