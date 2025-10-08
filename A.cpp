#include <bits/stdc++.h>
using namespace std;

int main()
{
#ifndef ONLINE_JUDGE
	// Redirects input from input.txt
	freopen("input.txt", "r", stdin);
	// Redirects output to output.txt
	freopen("output.txt", "w", stdout);
#endif
	// F.IO
	ios::sync_with_stdio(false);
	cin.tie(0);

	// Code
	int n;
	cin >> n;
	int sum = 0;
	for (int i = 0; i < n; i++)
	{
		int a;
		cin >> a;
		sum += a;
	}
	cout << sum;

	return 0;
}