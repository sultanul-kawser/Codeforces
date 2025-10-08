#include <bits/stdc++.h>
using namespace std;
find_new_max(int arr[], int i) {
	int maximum = INT_MIN;
	for (; i >= 0; i--) {
		maximum = max(maximum, arr[i]);
	}
	return maximum;
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		int arr[n];
		int maximum = INT_MIN;
		long long sum = 0;
		for (int i = 0; i < n; i++) {
			cin >> arr[i];
			maximum = max(maximum, arr[i]);
			sum += arr[i];
		}
		long long current_sum = arr[n - 1];
		for (int i = n - 1; i >= 0; i--) {
			if (i == n - 1) {
				cout << maximum << " ";
			} else if (i == 0) {
				cout << sum;
			} else if (arr[i + 1] == maximum) {
				maximum = find_new_max(arr, i);
				cout << current_sum + maximum << " ";
				current_sum += arr[i];
			} else {
				cout << current_sum + maximum << " ";
				current_sum += arr[i];
			}
		}
		cout << "\n";
	}

	return 0;
}