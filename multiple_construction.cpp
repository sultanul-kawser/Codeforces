#include <bits/stdc++.h>
using namespace std;
void ans(){
    int n; cin >> n; 
    for(int i = n; i >= 1; i--) cout << i << " ";
    cout << n << " ";
    for(int i = 1; i < n; i++) cout << i << " ";
    cout << "\n";
}
int main()
{
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin >> t;
    while(t--) ans();    
    
    
    return 0;
}