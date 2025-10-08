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
		vector<int> grumpiness;
		for(int i = 0; i < n; i++){
			int a; cin >> a;
			grumpiness.push_back(a);
		}
		sort(grumpiness.begin(), grumpiness.end());
		long long sum = 0;
		for(int i = grumpiness.size() - 1; i >= 0; i -= 2){
			if(i - 1 >= 0){
				sum += max(grumpiness[i], grumpiness[i - 1]);
			}
		}
		if(n % 2 == 1){
			sum += grumpiness[0];
		}
		cout << sum << "\n";
	}
	
    return 0;
}