#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int n; cin >> n; 
	vector<int> index;
	for(int i = 0; i < n; i++){
		int a; cin >> a;
		index.push_back(a);
	}
	sort(index.begin(), index.end());
	for(int i = 0; i < n; i++){
		if(index[i] == i + 1){
			continue;
		}else{
			cout << i + 1; return 0;
		}
	}
	cout << index[n - 1] + 1;
	
    return 0;
}