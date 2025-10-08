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
		vector<int> num;
		int minimum = INT_MAX;
		for(int i = 0; i < n; i++){
			int a; cin >> a;
			minimum = min(minimum, a);
			num.push_back(a);
		}
		if(minimum == num[0]) cout << "YES\n";
		else cout << "NO\n";
	}
	
    return 0;
}