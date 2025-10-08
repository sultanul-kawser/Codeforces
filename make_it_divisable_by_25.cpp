#include <bits/stdc++.h>
using namespace std;
cnt_operations(string num, string digits){
	int cnt = 0;
	for(int i = num.size() -1; i >= 0; i--){
		if(num[i] == digits[1]){
			for(int j = i - 1; j >= 0; j--){
				if(num[j] == digits[0]){
					return cnt;
				}else cnt++;
			}
		}else cnt++;
	}
	return 1e8;
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		string num; cin >> num;
		int minimum = INT_MAX;
		vector<string> digits = {"00", "50", "25", "75"};
		for(int i = 0; i < 4; i++){
			minimum = min(minimum, cnt_operations(num, digits[i]));
		}
		cout << minimum << "\n";
	}
	
    return 0;
}