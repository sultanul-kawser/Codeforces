#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		vector<int> num1;
		set<int>num2;
		int n; cin >> n; 
		for(int i = 0; i < n; i++){
			int a; cin >> a;
			num1.push_back(a);
			num2.insert(a);
		}
		if(n == 2) cout << "YES\n";
		else if(num2.size() > 2) cout << "no\n";
		else if(num2.size() == 1) cout << "yes\n";
		else{
			int cnt = 0;
			auto it = num2.begin();
			for(int i = 0; i < n; i++){
				if(num1[i] == (*it)) cnt++;
			}
			if(cnt == ceil(n / 2.0) || cnt == (n - ceil(n / 2.0))) cout << "yes\n";
			else cout << "no\n";
		}
	}
	
    return 0;
}