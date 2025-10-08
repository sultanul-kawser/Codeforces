#include <bits/stdc++.h>
using namespace std;
string make_swap(string line, int cnt_0, int n){
	for(int i = 0; i < n; i++){
		if(line[i] == '1'){
			for(int j = n - 1; j >= 0; j--){
				if(line[j] == '0'){
					swap(line[i], line[j]);
					return line;
				}
			}
		}
	}
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int n; cin >> n; 
		string line; cin >> line;
		int cnt_0 = 0;
		int cnt_1 = 0;
		for(int i = 0; i < n; i++){
			if(line[i] == '0') cnt_0++;
		}
		cnt_1 = n - cnt_0;
		int cnt = 0;
		for(int i = 0; i < cnt_0; i++){
			if(line[i] == '1'){
				cnt++;
				line = make_swap(line, cnt_0, n);
				i = 0;
			}
		}
		cout << cnt << "\n";
	}
	
    return 0;
}