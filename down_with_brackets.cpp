#include <bits/stdc++.h>
using namespace std;
void ans(){
	string line; cin >> line;
	int len = line.size();
	int cnt = 0;
	for(int i = 1; i < len - 1; i++){
		if(line[i] == '(')++cnt;
		else --cnt;
		if(cnt < 0){
			cout << "yes\n";
			return;
		}
	}
	cout << "no\n";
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