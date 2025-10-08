#include <bits/stdc++.h>
using namespace std;
int n, arr[22]; 
bool is_taken[22];
void rec(int pos){
    if(pos > n){
        for(int i = 1; i <= n; i++){
            if(is_taken[i]){
                cout << arr[i] << " ";
            }
        }cout << "\n";
        return;
    }
    is_taken[pos] = false;
    rec(pos + 1);
    is_taken[pos] = true;
    rec(pos + 1);
}
int main() {
    // F.IO
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    ios::sync_with_stdio(false);
    cin.tie(0);
    
    // Code
    cin >> n; 
    for(int i = 1; i <= n; i++){
        cin >> arr[i];
    }
    rec(1);
    
    return 0;
}