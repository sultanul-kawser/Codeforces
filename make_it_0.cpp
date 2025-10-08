#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	bool flag = true;
	for(int i = 0; i < n; i++){
		int a; cin >> a;
		if(a != 0) flag = false;
	}
	if(flag) cout << 0 << "\n";
	else if(n % 2 == 0){
		cout << 2 << "\n";
		cout << 1 << " " << n << "\n";
		cout << 1 << " " << n << '\n';
	}else{
		cout << 4 << "\n";
		cout << 1 << " " << n - 1 << "\n";
		cout << 1 << " " << n - 1 << "\n";
		cout << n - 1 << " " << n << "\n";
		cout << n - 1 << " " << n << '\n';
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