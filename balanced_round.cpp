#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, k; cin >> n >> k;
	vector<int> num;
	for(int i = 0; i < n; i++){
		int a; cin >> a; 
		num.push_back(a);
	}
	sort(num.begin(), num.end());
	long long minimum = INT_MAX;
	int cnt = 1;
	int removed;
	for(int i = 0; i < n - 1; i++){
		if(abs(num[i] - num[i + 1]) <= k) cnt++;
		else{
			removed = n - cnt;
			minimum = min((long long)removed, minimum);
			cnt = 1;
		}
	}
	removed = n - cnt;
	minimum = min(minimum, (long long)removed);
	if(n == 1) cout << 0 << "\n";
	else cout << minimum << "\n";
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