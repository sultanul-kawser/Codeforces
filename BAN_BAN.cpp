#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	string line;
	for(int i = 0; i < n; i++){
		line += "BAN";
	}
	int len = line.size();
	vector<int> indexes_first;
	vector<int> indexes_second;
	int range = ceil(n / 2.0);
	int cnt = 0;
	for(int i = 0; i < len; i++){
		if(line[i] == 'A'){
			indexes_first.push_back(i + 1);
			cnt++;
		}
		if(cnt == range)break;
	}
	cnt = 0;
	for(int i = len - 1; i >= 0; i--){
		if(line[i] == 'N'){
			indexes_second.push_back(i + 1);
			cnt++;
		}
		if(range == cnt) break;
	}
	cout << range << "\n";
	for(int i = 0; i < range; i++){
		cout << indexes_first[i] << " " << indexes_second[i] << "\n";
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