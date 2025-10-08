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
		vector<int> num;
		for(int i = 0; i < n; i++){
			int a; cin >> a;
			num.push_back(a);
		}
		vector<int> ans;
		sort(num.begin(), num.end());
		for(int i = 0; i < n/2; i++){
			ans.push_back(num[i]);
			ans.push_back(num[n - i - 1]);
		}
		reverse(ans.begin(), ans.end());
		if(n % 2 == 1) cout << num[(n / 2)] << " ";
		for(auto val : ans) cout << val << " ";
			cout << '\n';
	}
	
    return 0;
}