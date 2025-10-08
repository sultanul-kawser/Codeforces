#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	int arr[n]; set<int> num;
	for(int i = 0; i < n; i++){
		cin >> arr[i];
		num.insert(arr[i]);
	}
	vector<int> occurences;
	for(auto val : num){
		int cnt = 0;
		for(int i = 0; i < n; i++){
			if(arr[i] == val) cnt++;
		}
		occurences.push_back(cnt);
	}
	sort(occurences.begin(), occurences.end(), greater<int>());
	int maximum = INT_MIN;
	for(int i = 0; i < occurences.size(); i++){
		maximum = max(maximum, (occurences[i] * (i + 1)));
	}
	cout << maximum << "\n";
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