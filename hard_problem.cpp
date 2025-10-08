#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, a, b, c; cin >> n >> a >> b >> c;
	int vacant = 0;
	int total_seated = 0;
	if(n >= a){
		total_seated += a;
		vacant += (n - a);
	}else total_seated += n;
	if(n >= b){
		total_seated += b;
		vacant += (n - b);
	}else total_seated += n; 
	if(vacant >= c){
		total_seated += c;
	}else total_seated += vacant;
	cout << total_seated << "\n";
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