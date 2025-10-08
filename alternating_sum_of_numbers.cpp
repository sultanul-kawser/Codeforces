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
		int sum = 0;
		int arr[n];
		for(int i = 0; i < n; i++){
			cin >> arr[i];
			if(i % 2 == 0){
				sum += arr[i];
			}else{
				sum -= arr[i];
			}
		}
		cout << sum << "\n";

	}
	
    return 0;
}