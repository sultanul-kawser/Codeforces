#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n;
	vector<int> num;
	for(int i = 0; i < n; i++){
		int a; cin >> a; num.push_back(a);
	}
	int flag = num[0];
	int cnt = 1;
	for(int i = 1; i < num.size(); i++){
		if(flag + 1 < num[i]){
			cnt ++;
			flag = num[i];
		}
	}
	// for(auto val : num) cout << val << " ";
	// 	cout << "\n";
	cout << cnt << "\n";
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t; 
	while(t--){
		ans();
	}
	
    return 0;
}