#include <bits/stdc++.h>
using namespace std;
void ans(){
	int a, x, y; cin >> a >> x >> y;
	for(int i = 1; i <= max(x, y) + 1; i++){
		if(i != a){
			if(abs(a - y) > abs(i - y) && abs(a - x) > abs(x - i)){
				cout << "yes\n"; return;
			}
		}
	}
	cout << "no\n";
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