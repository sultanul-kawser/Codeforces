#include <bits/stdc++.h>
using namespace std;
void ans(){
    int n; cin >> n; 
    int range = 0;
    int x = n; 
    while(x > 0){
        int rem = x % 10;
        range += rem;
        x /= 10;
    }
    for(int i = range; i >= 1; i--){
        
    }
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    ans();
    
    return 0;
}
