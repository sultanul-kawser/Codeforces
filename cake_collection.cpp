#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t; 
	while(t--){
		int n, m; cin >> n >> m;
		vector<int> num;
		for(auto i = 0; i < n; i++){
			int a; cin >> a; 
			num.push_back(a);
		}
		sort(num.begin(), num.end(), greater<int>());
		long long sum = 0;
		for(auto i = 0; i < n; i++){
			sum += ((long long)num[i] * m);
			m--;
			if(m == 0){
				break;
			}
		}
		cout << sum << "\n";
	}
	
    return 0;
}