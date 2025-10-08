#include <bits/stdc++.h>
using namespace std;
//2123A
int find_b(vector<int> &numbers, int a) {
	for (int i = 1; i < numbers.size(); i++) {
		int b = numbers[i];
		if ((a + b) % 4 == 3) {
			return i;
		}
	}
	return -1;
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int t; cin >> t;
	while (t--) {
		int n; cin >> n;
		vector<int> numbers;
		for (int i = 0; i < n; i++) {
			numbers.push_back(i);
		}
		int a;
		bool flag = true;
		for (int i = 1; i <= ceil(n / 2.0); i++) {
			a = numbers[0];
			int indx = find_b(numbers, a);
			if (indx == -1) {
				cout << "Alice\n";
				flag = false;
				break;
			} else {
				numbers.erase(numbers.begin() + indx);
				numbers.erase(numbers.begin() + 0);
			}
		}
		if (flag) {
			cout << "Bob\n";
		}

	}

	return 0;
}