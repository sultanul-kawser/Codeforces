#include <bits/stdc++.h>
using namespace std;
void ans(){
    int n, x; cin >> n >> x;
    vector<int> num;
    for(int i = 0; i < n; i++){
        int a; cin >> a; num.push_back(a);
    }
    sort(num.begin(), num.end(), greater<int>());
    int cnt = 0;
    int cnt_size = 0;
    int minimum = INT_MAX;
    for(int i = 0; i < num.size(); i++){
        if(num[i] >= x){
            cnt++;
        }else{
            minimum = min(num[i], minimum);
            cnt_size++;
            if(minimum * cnt_size >= x){
                cnt++;
                cnt_size = 0;
                minimum = INT_MAX;
            }
        }
    }
    cout << cnt << "\n";
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t; cin >> t;
    while(t--) ans();
    
    return 0;
}