#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int n; cin >> n; 
	map<int, int, greater<int>> sorted_quality;
	vector<int> qualitys;
	for(int i = 0; i < n; i++){
		int price, quality; cin >> price >> quality;
		sorted_quality.insert({quality, price});
		qualitys.push_back(quality);
	}
	sort(qualitys.begin(), qualitys.end(), greater<int>());
	for(int i = 0; i < qualitys.size(); i++){
		if(i != qualitys.size() - 1 && sorted_quality.at(qualitys[i]) < sorted_quality.at(qualitys[i + 1])){
			cout << "Happy Alex";
			return 0;
		}
	}
	cout << "Poor Alex";
    return 0;
}