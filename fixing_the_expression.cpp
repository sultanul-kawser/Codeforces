#include <bits/stdc++.h>
using namespace std;
void ans(){
    string line; cin >> line;
    if(line[0] == line[2]) cout << line[0] << "=" << line[2] << "\n";
    else if(line[0] > line[2]) cout << line[0] << ">" << line[2] << "\n";
    else cout << line[0] << "<" << line[2] << "\n";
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