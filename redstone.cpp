#include<bits/stdc++.h>
using namespace std;
void solution(int arr[], int n){
	for(int i = 0; i < n; i++){
		int cnt(0);
		for(int j = 0; j < n; j++){
			if(arr[i] == arr[j]){
				cnt++;
			}
		}
		if(cnt >= 2){
			cout << "YES\n";
			return;
		}
	}
	cout << "NO\n";
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t; cin >> t;
	while(t--){
		int n; cin >> n; 
		int arr[n];
		for(int i = 0; i < n; i++){
			cin >> arr[i];
		}
		solution(arr, n);
	}
}