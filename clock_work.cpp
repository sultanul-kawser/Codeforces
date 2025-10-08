#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	int arr[n];
	for(int i = 0; i < n; i++) cin >> arr[i];
	int it = 1;
	int must_be = (n * 2);
	for(int i = 0; i < n / 2; i++){
			if(arr[i] < (must_be - it) || arr[n - i - 1] < (must_be - it)){
				cout << "no\n";
				return;
			}
			it += 2;
	}
	if(n % 2 == 0) cout << "yes\n";
	else{
		if(arr[n / 2] >= n) cout << "yes\n";
		else cout << "no\n";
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