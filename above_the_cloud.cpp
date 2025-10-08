#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	vector<char> line;
	for(int i = 0; i < n; i++){
		char a; cin >> a; line.push_back(a);
	}
	for(int i = 1; i < n - 1; i++){
		if(line[i] == line[0] || line[i] == line[n - 1]){
			cout << "yes\n";
			return;
		}
	}
	line.erase(line.begin());
	line.erase(line.begin() + (n - 1));
	int len_before = line.size();
	sort(line.begin(), line.end());
	line.erase(unique(line.begin(), line.end()), line.end());
	int len_after = line.size();
	if(len_after == len_before) cout << "no\n";
	else cout << "yes\n";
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