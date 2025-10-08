#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int n, q, m; cin >> n >> q >> m;
	vector<int> arr;
	for(int i = 0; i < n; i++){
		int a; cin >> a;
		arr.push_back(a);
	}
	while(q--){
		int l, r, d;
		cin >> l >> r >> d;
		for(int i = l - 1; i <= r - 1; i++){
			arr[i] += d;
		}
	}
	sort(arr.begin(), arr.end(), greater<int>());
	while(m--){
		int k; cin >> k;
		cout << arr[k - 1] << "\n";
	}
	
    return 0;
}