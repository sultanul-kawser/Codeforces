#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, m; cin >> n >> m;
	int arr[n][m];
	int maximum = INT_MIN;
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			cin >> arr[i][j];
			maximum = max(maximum, arr[i][j]);
		}
	}
	vector<int> r; 
	vector<int> c;
	for(int i = 0; i < n; i++){
		for(int j = 0; j < m; j++){
			if(arr[i][j] == maximum){
				r.push_back(i); c.push_back(j);
			}
		}
	}
	for(int i = 0; i < r.size() - 1; i++){
		if(r[i] == r[i + 1]){
			
		}
	}
	for(int i = 0; i < r.size(); i++) cout << r[i] << " " << c[i] << "\n";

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