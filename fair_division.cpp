#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    int t; cin >> t; 
    while(t--){
    	int n; cin >> n; 
    	int arr[n];
    	int sum = 0;
    	for(int i = 0; i < n; i++){
    		cin >> arr[i];
    		sum += arr[i];
    	}
    	if(sum % 2 != 0){
    		cout << "NO\n";
            // cout << n << "\n";
    	}else{
    		
    		bool flag = true;
            bool found = false;
    		for(int i = 0; i < n; i++){
                int new_sum = 0;
    			for(int j = 0; j < n; j++){
                    if(j != i){
                        new_sum += arr[j];
                    }
    				// new_sum += arr[j];
    				if(new_sum == sum / 2){
    					cout << "YES\n";
                        // cout << n << "\n";
    					flag = false;
                        found = true;
    					break;
    				}else if(new_sum > sum / 2){
    					new_sum -= arr[j];
    				}

    			}
                if(found){
                    break;
                }
    			
    		}
            if(flag){
                
                    cout << "NO\n";
                    // cout << n << "\n";
                  
                }
    		
    	}
    }

    return 0;
}