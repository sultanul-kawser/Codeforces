#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, m; cin >> n >> m;
	int arr[m];
	int maximum = INT_MIN;
	for(int i = 0; i < m; i++){
		cin >> arr[i];
		maximum = max(maximum, arr[i]);
	}
	for(int i = m - 1; i > 0; i--){
		if(arr[i] - arr[i - 1] != 1){
			cout << 1 << "\n";
			return;
		}
	}
	cout << n - maximum + 1 << "\n";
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