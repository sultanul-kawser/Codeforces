#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, s; cin >> n >> s;
	int arr[n];
	for(int i = 0; i < n; i++) cin >> arr[i];
	int first = abs(s - arr[n - 1]) + abs(arr[n - 1] - arr[0]);
	int second = abs(s - arr[0]) + abs(arr[0] - arr[n - 1]);
	cout << min(first, second) << "\n";
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--)ans();
	
    return 0;
}