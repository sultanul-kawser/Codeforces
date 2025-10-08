#include <bits/stdc++.h>
using namespace std;
int find_gcd(int a, int b){
	int rem = max(a, b) % min(a, b);
	if(rem == 0) return a;
	return find_gcd(rem, a);
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int a, b; cin >> a >> b;
		if(b % a == 0) cout << ((long long)b * b) / a << "\n";
		else cout << b * (a / find_gcd(a, b)) << "\n";
	}
	
    return 0;
}