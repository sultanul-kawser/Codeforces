#include <bits/stdc++.h>
using namespace std;
// 2124B
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int n; cin >> n; 
		int arr[n]; 
		int min_num = INT_MAX;
		long long sum = 0;
		for(int i = 0; i < n; i++){
			cin >> arr[i];
			min_num = min(min_num, arr[i]);
			sum += min_num;
		}
		if(arr[0] * 2 < arr[0] + arr[1]){
			cout << arr[0] * 2 << "\n";
		}else cout << arr[0] + arr[1] << "\n";

	}
	
    return 0;
}