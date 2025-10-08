#include <bits/stdc++.h>
using namespace std;
void ans(){
	int n; cin >> n; 
	long long first_sum = 0, second_sum = 0;
	for(int i = 0; i < n; i++){
		int a; cin >> a;
		if(a < 0) first_sum += abs(a);
		else second_sum += a;
	}
	cout << abs(second_sum - first_sum) << "\n";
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