#include <bits/stdc++.h>
using namespace std;
void ans(){
   string line; cin >> line;
   cout << line.size() << " ";
   for(int i = 0; i < line.size(); i++){
    if(line[i] == 92 && line[i + 1] == '0'){
        cout << i << "\n"; return;
    }
   }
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