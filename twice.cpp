#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	vector<int> num;
	for(int i = 0; i < n; i++){
		int a; cin >> a; num.push_back(a);
	}
	sort(num.begin(), num.end());
	int cnt = 1;
	int total = 0;
	for(int i = 0; i < n; i++){
		if(num[i] == num[i + 1]){
			cnt++;
		}else{
			total += cnt / 2;
			cnt = 1;
		}
	}
	cout << total << "\n";

}
int main() {
	// #ifndef ONLINE_JUDGE
	// freopen("input.txt", "r", stdin);
	// freopen("output.txt", "w", stdout);
	// #endif
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >>t;
	while(t--) ans();
	
    return 0;
}