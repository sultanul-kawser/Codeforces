#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    string a, b; cin >> a >> b;
    // cout << a << " " << b;
    if(a == b){
    	cout << -1;
    }else {
    	int len_a = a.size();
    	int len_b = b.size();
    	int len = max(len_a, len_b);
    	if(len == len_a){
    		cout << len_a;
    	}else{
    		cout << len_b;
    	}
    }

    return 0;
}