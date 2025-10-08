#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	vector<int> num;
	for(int i = 0; i < n; i++){
		int a; cin >> a;
		num.push_back(a);
	}
	sort(num.begin(), num.end());
	int maximum = INT_MIN;
	for(int i = 0; i < n - 1; i+= 2){
		int res = abs(num[i] - num[i + 1]);
		maximum = max(res, maximum);
	}
	cout << maximum << "\n";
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