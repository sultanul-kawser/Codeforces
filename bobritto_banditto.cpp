#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, m, l, r; cin >> n >> m >> l >> r;
	if(n == m) cout << l << " " << r << "\n";
	else if(l == 0) cout << 0 << " " << m << "\n";
	else if(r == 0) cout << -m << " " << 0 << "\n";
	else{
		int i = n - m;
		if(l + i > 0) cout << 0 << " " << r - (l + i) << "\n";
		else cout << l + i << " " << r << "\n";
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