#include <bits/stdc++.h>
using namespace std;
int ans(int a[], int b[], long long complementary, int n, int k, int maximum, int minimum, set<int> comple){
	if(!comple.empty()){
		for(int i = 0; i < n; i++){
			if(a[i] > complementary || complementary - a[i] > k) return 0;
		}
		return 1;
	}else{
		int starting_point = maximum - minimum;
		return (k - starting_point) + 1;
	}
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		int k ; cin >> k;
		int a[n], b[n];
		set<int>complementary;
		int maximum = INT_MIN;
		int minimum = INT_MAX;
		for(int i = 0; i < n; i++){
			cin >> a[i];
			maximum = max(maximum, a[i]);
			minimum = min(minimum, a[i]);
		}
		for(int i = 0; i <  n ;i++){
			cin >> b[i];
			if(b[i] >= 0){
				complementary.insert(b[i] + a[i]);
			}
		}
		auto it = complementary.begin();
		long long comple = *it;
		if(complementary.size() > 1) cout << 0 << "\n";
		else cout << ans(a, b, comple, n, k, maximum, minimum, complementary) << "\n";;
	}

	return 0;
}