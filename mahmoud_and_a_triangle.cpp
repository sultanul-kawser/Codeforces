#include<bits/stdc++.h>
using namespace std;
void solution(int arr[], int n){
	int even_cnt = 0, odd_cnt = 0;
	for(int i = 0; i < n; i++){
		if(arr[i] % 2 == 0){
			even_cnt++;
		}else{
			odd_cnt++;
		}
		if(even_cnt >= 2 && odd_cnt >= 1){
			cout << "YES";
			return;
		}

	}
	cout << "NO";
}
int main(){
	//Fast I/O
	ios::sync_with_stdio(0);
	cin.tie(0);
	//Code
	int n; cin >> n;
	int arr[n];
	for(int i = 0; i < n; i++){
		cin >> arr[i];
	}
	solution(arr, n);
}