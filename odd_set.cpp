#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int odd_cnt = 0;
		int even_cnt = 0;
		int n; cin >> n;
		int temp = n;
		n *= 2; 
		while(n--){
			int a; cin >> a;
			if(a % 2 == 0){
				even_cnt++;
			}else{
				odd_cnt++;
			}
		}
		if(odd_cnt == temp && even_cnt == temp){
			cout << "YES\n";
		}else{
			cout << "NO\n";
		}
	}
	
    return 0;
}