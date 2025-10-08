#include <bits/stdc++.h>
using namespace std;
void ans(){
    int n; cin >> n; 
    int cnt = (n + 14) / 15;
    cnt = cnt * 3;
    if(n % 15 == 0)cnt ++;
    else if((n - 1) % 15 == 0) cnt --;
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