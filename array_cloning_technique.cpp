#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	vector<int> num;
	for(int i = 0; i < n; i++){
		int a; cin >> a ; num.push_back(a);
	}
	sort(num.begin(), num.end());
	int max_occur = INT_MIN;
	int cnt = 1;
	for(int i = 0; i < n - 1; i++){
		if(num[i] == num[i + 1]){
			cnt++;
		max_occur = max(max_occur, cnt);
		}else{
		max_occur = max(max_occur, cnt);
			cnt = 1;
		}
	}
	max_occur = max(max_occur, cnt);
	cnt = 0;
	while(max_occur < n){
		cnt++;
		if(n - max_occur > max_occur){
		   cnt += max_occur;
		}else{
			cnt += n - max_occur;
		}
		max_occur *= 2;
	}
	cout << cnt << "\n";

}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--) ans();
	
    return 0;
}