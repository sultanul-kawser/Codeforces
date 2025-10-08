#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    int t; cin >> t;
    while(t--){
    	long long n;
    	cin >> n;
    	int cnt(0);
    	vector<long long> result;
    	for(int i = 17; i >= 1; i--){
    		long long divisor = pow(10, i);
    		long double x = ((long double)n / (divisor + 1));
    		if(divisor < n){
    			if(x == (long long)x){
    				result.push_back(x);
    				cnt++;
    			}
    			// cout << fixed << setprecision(18) << x << " ";
    			
    		}

    		
    	}
    	if(cnt == 0){
    		cout << 0;
    	}else{
    		cout << cnt << "\n";
    		for(auto val : result){
    			cout << val << " ";
    		}
    	}
    	cout << "\n";
	}
    return 0;
}