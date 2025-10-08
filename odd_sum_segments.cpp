#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, k; cin >> n >> k;
	int arr[n];
	for(int i = 0; i < n; i++) cin >> arr[i];
	int cnt = 0;
	long long sum = 0;
	vector<int> index;
	for(int i = 0; i < n; i++){
		sum += arr[i];
		if(sum % 2 == 1){
			index.push_back(i + 1);
			sum = 0;
			cnt++;
		}
	}
	if(cnt >= k){
		cout << "yes\n";
		for(auto val : index) cout << val << " ";
			cout << "\n";
	}else cout << "no\n";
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