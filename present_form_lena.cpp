#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    int n; cin >> n; 
    int indx = 0;
    int index = n - 2;
    for(int row = 0; row <= n * 2; row++){
        if(row <= n){
            for(int space = row; space < n; space++){
                    cout << "  ";
            }
            for(int i = 0; i <= row; i++){
                if(row != 0){
                    cout << i << " ";
                }else{
                    cout << i;
                }
                
            }
            if(row != 0){
                for(int j = row - 1; j >= 0; j--){
                    if(j != 0){
                        cout << j << " ";
                    }else{
                        cout << j;
                    }
                }
            }
            cout << "\n";
        }else{
            // cout << "choltese - row : " << row << "\n";
            for(int spaces = n; spaces < row; spaces++){
                cout << "  ";
            }
            for(int bottom_first = 0; bottom_first < n - indx; bottom_first++){
                if(row == n * 2){
                    cout << bottom_first;
                }else{
                    cout << bottom_first << " ";
                }
                // cout << bottom_first << " ";
            }
            for(int bottom_second = index - indx; bottom_second >= 0; bottom_second--){
                if(bottom_second != 0){
                    cout << bottom_second << " ";
                }else{
                    cout << bottom_second;
                }
                // cout << bottom_second << " ";
            } 
            indx++;

            cout << "\n";
        }


    }

    return 0;
}