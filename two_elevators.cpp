#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
	int t; cin >> t;
	while(t--){
		long long a_floor, b_floor, c_floor;
    	cin >> a_floor >> b_floor >> c_floor;
    	long long time_of_first = abs(a_floor - 1LL);
    	long long time_of_second = abs(b_floor - c_floor) + abs(c_floor - 1);
    	if(time_of_first > time_of_second){
    		cout << 2 << "\n";
    	}else if(time_of_first < time_of_second){
    		cout << 1 << "\n";
    	}else cout << 3 << "\n";
	}
    

    return 0;
}