#include <bits/stdc++.h>
using namespace std;
void ans(){
	string line; cin >> line;
	int len = line.size();
	int cnt = 0;
	int indx;
	for(int i = len - 1; i >= 0; i--){
		if(line[i] == '0') cnt++;
		else{
			indx = i;
			break;
		}
	}
	for(int i = 0; i < indx; i++){
		if(line[i] != '0') cnt++;
	}
	cout << cnt << "\n";

}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t; 
	while(t--){
		ans();
	}
	
    return 0;
}