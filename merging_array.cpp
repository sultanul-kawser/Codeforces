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
		vector<int>a;
		vector<int>b;
		for(int i = 0; i < n; i++){
			int x; cin >> x;
			a.push_back(x);
		}
		for(int i = 0; i < n; i++){
			int x; cin >> x;
			b.push_back(x);
		}
		vector<int>c1 = a;
		vector<int>c2 = b;
		c2.insert(c2.end(), a.begin(), a.end());
		c1.insert(c1.end(), b.begin(), b.end());
		int maximum = INT_MIN;
		int cnt = 1;
		for(int i = 0; i < (2 * n) - 1; i++){
			if(c1[i] == c1[i + 1]) cnt++;
			else cnt = 1;
			maximum = max(maximum, cnt);
		}
		cnt = 1;
		for(int i = 0; i < (2 * n) - 1; i++){
			if(c2[i] == c2[i + 1]) cnt++;
			else cnt = 1;
			maximum = max(maximum, cnt);
		}
		cout << maximum << "\n";
	}
	
    return 0;
}