#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	int arr[n]; 
	for(int i = 0; i < n; i++) cin >> arr[i];
	int cnt_1 = 0, cnt_2 = 0, cnt_3 = 0, cnt_5 = 0, cnt_0 = 0;
	for(int i = 0; i < n; i++){
		if(arr[i] == 0) cnt_0++;
		else if(arr[i] == 1) cnt_1++;
		else if(arr[i] == 2) cnt_2++;
		else if(arr[i] == 3) cnt_3++;
		else if(arr[i] == 5) cnt_5++;
		if(cnt_0 >= 3 && cnt_1 >= 1 && cnt_2 >= 2 && cnt_3 >= 1 && cnt_5 >= 1){
			cout << i + 1 << "\n";
			return;
		}
	}
	cout << 0 << "\n";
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