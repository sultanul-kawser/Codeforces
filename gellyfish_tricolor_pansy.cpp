#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int gelly, flower, gelly_knight, flower_knight;
		cin >> gelly >> flower >> gelly_knight >> flower_knight;
		int minium = min(min(gelly, gelly_knight), min(flower_knight, flower));
		if(minium == flower || minium == flower_knight) cout << "Gellyfish\n";
		else cout << "Flower\n";
	}
	
    return 0;
}