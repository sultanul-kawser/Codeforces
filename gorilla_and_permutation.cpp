#include <bits/stdc++.h>
using namespace std;
void ans() {
	int n, m, k; cin >> n >> m >> k;
	for(int i = n; i > m; i--){
		cout << i << " ";
	}
	for(int i = 1; i <= m; i++){
		cout << i << " ";
	}
	cout << "\n";
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while(t--) {
		ans();
	}

	return 0;
}