#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	string line; cin >> line;
	int len = line.size();
	char start = 'a';
	int cnt = 0;
	for(int i = 0; i < len; i++){
		char end = line[i];
		int distance_1 = abs((int)start - (int)end);
		int distance_2 = 26 - abs((int)start - (int)end);
		cnt += (min(distance_1, distance_2));
		if(i != len - 1){
			start = line[i];
		}
	}
	cout << cnt;

	
    return 0;
}