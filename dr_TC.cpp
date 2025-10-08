#include <bits/stdc++.h>
using namespace std;
// 2106A
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int n; cin >> n; 
		string line; cin >> line;
		int initial_1s = 0;
		for(int i = 0; i < n; i++){
			if(line[i] == '1'){
				initial_1s++;
			}
		}
		int total_1s = 0;
		for(int i = 0; i < n; i++){
			if(line[i] == '1'){
				total_1s += (initial_1s - 1);
			}else{
				total_1s += (initial_1s + 1);
			}
		}
		cout << total_1s << "\n";
	}
	
    return 0;
}