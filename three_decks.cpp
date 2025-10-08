#include <bits/stdc++.h>
using namespace std;
void ans(){
	int a, b, c; cin >> a >> b >> c;
	long long total = a + b + c;
	if(total % 3 != 0) cout << "no\n";
	else{
		if((total / 3) < a || (total / 3) < b) cout << "no\n";
		else cout << "yes\n";
	}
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