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
		for(int i = 0; i < n; i++){
			int a; cin >> a;
			numbers.push_back(a);
		}
		sort(numbers.begin(), numbers.end());
		bool flag = true;
		for(int i = 0; i < n; i++){
			if(numbers[i] != i){
				cout << i << "\n";
				flag = false;
				break;
			}
		}
		if(flag){
			cout << n << "\n";
		}
	}
	
    return 0;
}