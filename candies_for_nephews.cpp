#include <bits/stdc++.h>
using namespace std;
void ans(){
    int n; cin >> n; 
    int cnt = 0;
    while(n % 3 != 0){
        cnt++;
        n++;
    }
    cout << cnt << "\n";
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