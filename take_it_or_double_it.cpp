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
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, d;
    cin >> n >> d;
    long long next_money = 2 * n;
    if(next_money > d) cout << "take it";
    else cout << "double it";
    return 0;
}