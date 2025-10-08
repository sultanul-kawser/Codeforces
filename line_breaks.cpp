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
		vector<int> len; 
		for(int i = 0; i < n; i++){
			string line; cin >> line;
			len.push_back(line.size());
		}
		int total = 0;
		int cnt = 0;
		for(int i = 0; i < n; i++){
			total += len[i];
			if(total <= m) cnt++;

		}
		cout << cnt << "\n";

	}
	
    return 0;
}