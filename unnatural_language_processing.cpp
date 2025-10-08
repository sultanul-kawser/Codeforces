#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	string line; cin >> line;
	for(int i = 0; i < n; i++){
		if(i < 2) cout << line[i];
		if(i >= 2 && (line[i] !='a' || line[i] != 'e')){
			if(line[i + 1] == 'a' || line[i + 1] == 'e'){
				cout << "." << line[i];
			}else cout << line[i];
		}else if(i >= 2) cout << line[i];
	}cout << "\n";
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