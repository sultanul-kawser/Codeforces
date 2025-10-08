#include <bits/stdc++.h>
using namespace std;
int people = 0;
void ans(){
	int n; char event;
	cin >> event >> n;
	if(event == 'P') people += n;
	else{
		if(people < n){
			cout << "YES\n";
			people = 0;
		}else{
			cout << "NO\n";
			people = (people - n); 
		}
	}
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