#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	vector<pair<int, int>> soldiers;
	for(int i = 0; i < n; i++){
		int a, b; cin >> a >> b;
		soldiers.push_back(make_pair(a, b));
	}
	sort(soldiers.begin(), soldiers.end());
	long long total = soldiers[0].first;
	long long lived;
	for(int i = 0; i < n; i++){
		if(i > 0){
			total += (soldiers[i].first - lived);
		}
		lived = (soldiers[i].first - soldiers[i].second);
	}
	cout << total;
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
    ans();
	
    return 0;
}