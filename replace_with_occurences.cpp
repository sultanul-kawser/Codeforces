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
		vector<int> numbers;
		vector<int> numbers2 = numbers;
		for(int i = 0; i < n; i++){
			int a; cin >> a;
			numbers.push_back(a);
		}
		int sum = 0;
		numbers.erase(unique(numbers.begin(), numbers.end()), numbers.end());
		for(auto val : numbers) sum += val;
		if(numbers.size() == 1){
			for(int i = 0; i < n; i++) cout << 1 << " ";
				cout << "\n";
		}else if(sum > n) cout << -1 << "\n";

			
	}
	
    return 0;
}
