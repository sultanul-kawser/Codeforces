#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int arr[5];
		int sum = 0;
		for(int i = 0; i < 4; i++){
			cin >> arr[i];
			sum += arr[i] ;
		}
		if(sum == 0){
			cout << 0 << "\n";
		}else if(sum == 4){
			cout << 2 << "\n";
		}else{
			cout << 1 << "\n";
		}
	}
	
    return 0;
}