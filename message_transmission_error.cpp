#include <bits/stdc++.h>
using namespace std;
void solution(string line, int total_length) {
	if (total_length % 2 == 1) {
		int n = (total_length / 2);
		for (int i = 0; i < n + 1; i++) {
			if (line[i] != line[i + n]) {
				cout << "NO";
				return;
			}
		}
		cout << "YES\n";
		for (int i = 0; i < n + 1; i++) {
			cout << line[i];
		}
	} else {
		int m = (total_length / 2) - 2;
		if(m == 0){
			cout << "NO";
			return;
		}
		for (int i = 0; i < total_length - m; i++) {
			if (line[i] != line[i + m]) {
				cout << "NO";
				return;
			}
		}
		cout << "YES\n";
		for (int i = 0; i < total_length - m; i++) {
			cout << line[i];
		}


	}
}
int main() {
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	string line; cin >> line;
	int total_length = line.size();
	if (total_length == 1) {
		cout << "NO";
	} else {
		solution(line, total_length);
	}


	return 0;
}