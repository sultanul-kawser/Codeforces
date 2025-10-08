#include <bits/stdc++.h>
using namespace std;
bool is_prime(int a){
    if(a == 1) return false;
    for(int i = 2; i <= a / 2; i++){
        if(a % i == 0) return false;
    }
    return true;
}
void ans(){
    int a, b; cin >> a >> b;
    if(a + 2 == b){
        if(is_prime(a) && is_prime(b))cout << "Y\n";
        else cout << "N\n";
    }else cout << "N\n";
}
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
    
    int t; cin >> t;
    while(t--) ans();
    
    
    return 0;
}