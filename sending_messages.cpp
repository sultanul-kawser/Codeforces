#include <bits/stdc++.h>
using namespace std;
void ans(){
	long long n, charge, cost, special_cost; cin >> n >> charge >> cost >> special_cost;
	long long arr[n];
	for(int i = 0; i < n; i++){
		cin >> arr[i];
	}
	long long total_cost = 0;
	if(n == 1){
		total_cost += min(special_cost, (cost * arr[0]));
	}else{
		for(int i = 0; i < n -1 ; i++){
			total_cost += (min(special_cost, (cost * (arr[i + 1] - arr[i]))));
		}
		
	total_cost += (min(special_cost, (cost*(arr[0]))));
	}
	if(charge > total_cost)cout << "yes\n";
	else cout << "no\n";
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