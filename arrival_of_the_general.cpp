#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int n; cin >> n;
	int arr[n];
	int tallest = INT_MIN;
	int sortest = INT_MAX;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		tallest = max(arr[i], tallest);
		sortest = min(arr[i], sortest);
	}
	int time = 0;
	for (int i = 0; i < n; i++) {
		if (arr[i] == tallest){
			time += i;
			break;
		}
	}
	for (int i = n - 1; i >= 0; i--) {
		if (arr[i] == sortest) {
			if (i < time) time += ((n - i - 1) - 1);
			else time += (n - i - 1);
			break;
		}
	}
	cout << time;

	return 0;
}