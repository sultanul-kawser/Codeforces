#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, k ; cin >> n >> k;
	if(n % 2 == 0){
		int res = n / k;
		if(res % 2 == 0){
			int last = n - (res*(k - 1));
			if(last + (res * (k - 1)) == n){
				cout << "YES\n";
				for(int i = 0; i < k - 1; i++){
					cout << res << " ";
				}
				cout << last << "\n";
			}
		}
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