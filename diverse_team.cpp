#include <bits/stdc++.h>
using namespace std;

int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
	
	// Code
    int n, k ; cin >> n >> k ;
    vector<int> students;
    for(int i = 0; i < n; i++){
    	int a; cin >> a; 
    	students.push_back(a);
    }
    vector<int> original = students;
    for(int i = 0; i < students.size(); i++){
    	if(i != students.size()){
    		for(int j = i + 1; j < students.size(); j++){
    			if(students[i] == students[j]){
    				students.erase(students.begin() + j);
    				j--;
    			}

    			}

    		}
    	}
    
    if(students.size() >= k){
    				cout << "YES\n";
    				int j = 0;
    				for(int i = 0; i < n; i++){
    				if(original[i] == students[j]){
    					cout << i + 1 << " ";
    					j++;
    				}
    				if(j == k){
    					break;
    				}
    			} return 0;
    		}
    cout << "NO";



    return 0;
}