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
		int arr[n];
		for(int i = 0; i < n; i++){
			cin >> arr[i];
		}
		long long minimum = INT_MAX;
		for(int i = n - 1; i > 0; i--){
			minimum = min(minimum, (long long)(arr[i] - arr[i - 1]));
		}
		if(minimum < 0){
			cout << 0 << "\n";
		}else if(minimum % 2 == 0){
			cout << (long long)(minimum / 2) + 1 << "\n";
		}else{
			cout << (long long)ceil(minimum / 2.0) << "\n";
		}
	}
	
    return 0;
}