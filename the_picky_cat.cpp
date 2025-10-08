#include <bits/stdc++.h>
using namespace std;
void ans() {
	int n; cin >> n; 
	vector<int> num;
	for(int i = 0; i < n; i++){
		int a; cin >> a; num.push_back(abs(a));
	}
	int first = num[0];
	sort(num.begin(), num.end());
	int median = floor(n / 2.0);
	if(first <= num[median]) cout << "yes\n";
	else cout << "no\n";
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		ans();
	}

	return 0;
}