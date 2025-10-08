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
		int last_point; cin >> last_point;
		int arr[n];
		for(int i = 0; i < n; i++){
			cin >> arr[i];
		}
		int distance_last_to_last = 2 * (last_point - arr[n - 1]);
		int total_volumn = max(arr[0], distance_last_to_last);
		for(int i = 0; i < n - 1; i++){
			total_volumn = max(total_volumn, abs(arr[i] - arr[i + 1]));
		}
		cout << total_volumn << "\n";
	}
	
    return 0;
}