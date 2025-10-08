#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	int arr[n]; 
	int cnt_negative = 0, cnt_zero = 0;
	for(int i = 0; i < n; i++){
		cin >> arr[i];
		if(arr[i] == 0) cnt_zero++;
		else if(arr[i] < 0) cnt_negative++;
	}
	int op = 0;
	if(cnt_negative % 2 == 1) op += 2;
	op += cnt_zero;
	cout << op << "\n";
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