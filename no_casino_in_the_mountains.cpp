#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, k ; cin >> n >> k;
	int arr[n];
	for(int i = 0; i < n; i++) cin >> arr[i];
	int cnt = 0;
	int hiked = 0;
	for(int i = 0; i < n; i++){
		if(arr[i] == 0){
			cnt++;
		}else cnt = 0;
		if(cnt == k){
			hiked ++;
			i++;
			cnt = 0;
		}
	}
	cout << hiked << "\n";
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