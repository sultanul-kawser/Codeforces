#include <bits/stdc++.h>
using namespace std;
void ans(int arr[], int n, int indx){
	for(int i = indx; i > 0; i--){
		if(arr[i] < arr[i - 1]){
			cout << "no\n";
			return;
		}
	}
	for(int i = indx; i < n - 1; i++){
		if(arr[i] < arr[i + 1]){
			cout << "no\n";
			return;
		}
	}
	cout << "yes\n";
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int n; cin >> n; 
		int arr[n];
		int indx;
		for(int i = 0; i < n; i++){
			cin >> arr[i];
			if(arr[i] == n) indx = i;
		}
		ans(arr, n, indx);


	}
	
    return 0;
}