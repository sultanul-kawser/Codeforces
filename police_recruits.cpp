#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	int no_police = 0;
	int untreated_crimes = 0;
	for(int i = 0; i < t; i++){
		int a; cin >> a;
		if(a < 0 && no_police == 0) untreated_crimes++;
		else if(a > 0) no_police += a;
		else no_police--;
	}
	cout << untreated_crimes;

	
    return 0;
}