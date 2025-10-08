#include <bits/stdc++.h>
using namespace std;
void ans(int n, int a, int b) {
	while(1){
		if(a > b){
			if(a - 1 != b){
				a -= 1;
			}else a += 1;
		}else{
			if(a + 1 != b){
				a += 1;
			}else a -= 1;
		}
		if(b < a){
			if(b + 1 != a){
				b += 1;
			}else{
				b -= 1;
			}
		}else{
			if(b - 1 != a){
				b -= 1;
			}else b += 1;
		}
		if(a < 1 || a > n){
			cout << "no\n";
			return;
		}else if(b < 1 || b > n){
			cout << "yes\n";
			return;
		}
	}
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n, a, b; cin >> n >> a >> b;
		ans(n, a, b);
	}

	return 0;
}