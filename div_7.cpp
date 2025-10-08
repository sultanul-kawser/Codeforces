#include <bits/stdc++.h>
using namespace std;
int third(int n){
	n = n - (((n % 1000) * 100) + 100);
	for(int i = 0; i < 10; i++){
		if((n % 7) == 0){
			return n;
		}else n += 100;
	}
	return 0;
}
int second(int n){
	n = n - ((n % 100) - (n % 10));
	for(int i = 0; i < 10; i++){
		if((n % 7) == 0){
			return n; 
		}else n += 10;
	}
	return 0;
}
int first(int n){
	n = n - (n % 10);
	for(int i = 0; i < 10; i++){
		if((n % 7) == 0){
			return n;
		}else n++;
	}
	return 0;
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		int n; 
		cin >> n; 
		if(n % 7 == 0) cout << n << "\n";
		else{
			if(first(n)){
				cout << first(n) << "\n";
			}else if(second(n)){
				cout << second(n) << "\n";
			}else if(third(n)){
				cout << third(n) << "\n";
			}
		}
	}
	
    return 0;
}