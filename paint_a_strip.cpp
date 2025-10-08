#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	if(n == 1){
		cout << 1 << "\n";
		return;
	}else if(n == 2){
		cout << 2 << "\n";
		return;
	}
	n = n / 2;
	int cnt = 0;
	if(n % 2 == 0){
		while(n > 1){
			cnt++;
			n /= 2;
		}
	}else{
		while(n > 1){
			cnt++;
			n = ceil(n / 2.0);
		}
	}
	cout << cnt + 1 << "\n";;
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