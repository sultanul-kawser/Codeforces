#include<bits/stdc++.h>
using namespace std;
int cnt_operations(int arr[], int n){
	int no_operations = 0;
	for(int i = 0; i < n; i++){
		if(i % 2 == 0){
			if(arr[i] % 2 != 0){
				no_operations++;
			}
		}else{
			if(arr[i] % 2 == 0){
				no_operations++;
			}
		}
	}
	return no_operations / 2;
}
int solution(int arr[], int n, int even_cnt, int odd_cnt){
	if(even_cnt == n - (n / 2) && odd_cnt == n / 2){
		return cnt_operations(arr, n);
	}
	return -1;
}
int main(){
	//Fast I/O
	ios::sync_with_stdio(0);
	cin.tie(0);
	//Code
	int t; cin >> t;
	while(t--){
		int n; cin >> n; 
		int arr[n];
		int even_cnt = 0, odd_cnt = 0;
		for(int i = 0; i < n; i++){
			cin >> arr[i];
			if(arr[i] % 2 == 0){
				even_cnt++;
			}else{
				odd_cnt++;
			}
		}
		cout << solution(arr, n, even_cnt, odd_cnt) << "\n";
	}
}