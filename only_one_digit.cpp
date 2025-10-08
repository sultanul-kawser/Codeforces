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
		int minimum = INT_MAX;
		while(n > 0){
			int rem = n %10;
			minimum = min(minimum, rem);
			n /= 10;
		}
		cout << minimum << "\n";
	}
	
    return 0;
}