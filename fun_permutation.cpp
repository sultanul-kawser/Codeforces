#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		vector<int> arr;
		for (int i = 0; i < n ; i++) {
			int a; cin >> a;
			arr.push_back(a);
		}
		vector<int> num = arr;
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < arr.size(); j++) {
				if ((num[i] + arr[j]) % 3 == 0) {
					// cout << arr[j] << " ";
					int value_to_remove = arr[j];
					auto it = find(arr.begin(), arr.end(), value_to_remove);
					arr.erase(it);
					break;
				}
			}
			for(auto val : arr){
				cout <<val << " ";
			}cout << "\n";
		} cout << "\n";



	}

	return 0;
}