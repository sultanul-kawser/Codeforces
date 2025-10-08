#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	int words[n], quality[n];
	vector<int>sorted_quality;
	for(int i = 0; i < n; i++){
		cin >> words[i] >> quality[i];
		sorted_quality.push_back(quality[i]);
	}
	sort(sorted_quality.begin(), sorted_quality.end(), greater<int>());
	for(int i = 0; i < n; i++){
		for(int j = 0; j < n; j++){
			if(sorted_quality[i] == quality[j] && words[j] <= 10){
				cout << j + 1 <<"\n";
				return;
			}
		}
	}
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