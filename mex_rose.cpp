#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	int k; cin >> k;
	vector<int> num; 
	for(int i = 0; i < n; i++){
		int a; cin >> a;
		num.push_back(a);
	}
	sort(num.begin(), num.end());
	num.erase(unique(num.begin(), num.end()), num.end());
	for(auto val : num) cout << val << " ";
		cout << "\n";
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