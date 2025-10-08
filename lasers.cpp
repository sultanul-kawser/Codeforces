#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n, m; cin >> n >> m;
	int x, y; cin >> x >> y;
	int hor[n], ver[m];
	int cnt = 0; 
	for(int i = 0; i < n; i++){
		cin >> hor[i];
		if(hor[i] <= y) cnt++;

	}
    for(int i = 0; i < m; i++){
    	cin >> ver[i];
    	if(ver[i] <= x) cnt ++;

    }
    cout << cnt << "\n";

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