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
		int y = n / 2;
		string number = to_string(n);
		number += number;
		cout << number << "\n";
	}
	
    return 0;
}