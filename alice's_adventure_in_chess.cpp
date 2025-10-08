#include <bits/stdc++.h>
using namespace std;
void solution(int a, int b, int arr[][2], int n, int x, int y){
	while(1){
		for(int i = 0; i < n; i++){
			if(arr[i][0] > x || arr[i][1] > y){
				cout << "no\n";
				return;
			}else if(arr[i][0] == x && arr[i][1] == y){
				cout << "yes\n";
				return;
			}
			arr[i][0] += a;
			arr[i][1] += b;
		}
	}
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n, a, b; cin >> n >> a >> b;
		int x = 0, y = 0;
		int arr[n][2];
		char line[n];
		for (int i = 0; i < n; i++) {
			cin >> line[i];
			if (line[i] == 'N') {
				arr[i][0] = x;
				y ++;
				arr[i][1] = y;
			} else if (line[i] == 'E') {
				x++;
				arr[i][0] = x ;
				arr[i][1] = y;
			} else if (line[i] == 'S') {
				arr[i][0] = x;
				y--;
				arr[i][1] = y;
			} else {
				x--;
				arr[i][0] = x;
				arr[i][1] = y;
			}
		}
		int baseA = arr[n-1][0], baseB = arr[n-1][1];
		if(baseA == 0 && baseB == 0) cout << "no\n";
		else if(baseA < 0 || baseB < 0) cout << "no\n";
		else{
			solution(baseA, baseB, arr, n, a, b);
		}
		for(int i = 0; i < n; i++){
			cout << arr[i][0] << " " << arr[i][1] << "\n";
		}

	}

	return 0;
}