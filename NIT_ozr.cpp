#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int maximum = INT_MIN;
		int n; cin >> n; 
		int z; cin >> z;
		int arr[n];
		for(int i = 0; i < n; i++){
			cin >> arr[i];
		}
		for(int i = 0; i < n; i++){
			maximum = max(maximum, (arr[i] | z));
		}
		cout << maximum << "\n";
	}
	
    return 0;
}