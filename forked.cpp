#include <bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> a(ll x, ll knight_x){
	vector<ll> positions;
	positions.push_back((x + knight_x));
	positions.push_back((x + knight_x));
	positions.push_back((x - knight_x));
	positions.push_back((x - knight_x));
	return positions;
}
vector<ll> b(ll y, ll knight_y){
	vector<ll> positions;
	positions.push_back((y + knight_y));
	positions.push_back((y - knight_y));
	positions.push_back((y + knight_y));
	positions.push_back((y - knight_y));
	return positions;
}
vector<ll> c(ll x, ll knight_x, ll knight_y){
	vector<ll> positions;
	positions.push_back((x + knight_x));
	positions.push_back((x + knight_x));
	positions.push_back((x - knight_x));
	positions.push_back((x - knight_x));
	positions.push_back((x + knight_y));
	positions.push_back((x + knight_y));
	positions.push_back((x - knight_y));
	positions.push_back((x - knight_y));
	return positions;
}
vector<ll> d(ll y, ll knight_x, ll knight_y){
	vector<ll> positions;
	positions.push_back((y + knight_y));
	positions.push_back((y - knight_y));
	positions.push_back((y + knight_y));
	positions.push_back((y - knight_y));
	positions.push_back((y + knight_x));
	positions.push_back((y - knight_x));
	positions.push_back((y + knight_x));
	positions.push_back((y - knight_x));

	return positions;
}
int main() {
	// F.IO
    ios::sync_with_stdio(false);
    cin.tie(0);
	
	// Code
	int t; cin >> t;
	while(t--){
		ll knight_x, knight_y; cin >> knight_x >> knight_y;
		ll king_x, king_y, queen_x, queen_y; cin >> king_x >> king_y >> queen_x >> queen_y;
		vector<ll> king_a;
		vector<ll> king_b;
		vector<ll> queen_a;
		vector<ll> queen_b;
		int cnt = 0;
		if(knight_x == knight_y){
			king_a = a(king_x, knight_x); 
			king_b = b(king_y, knight_y);
			queen_a = a(queen_x, knight_x);
			queen_b = b(queen_y, knight_y);
			for(int i = 0; i < 4; i++){
				for(int j = 0; j < 4; j++){
					if(king_a[i] == queen_a[j] && king_b[i] == queen_b[j]){
						cnt++;
						break;
					}
				}
			}
			cout << cnt << "\n";
		}else{
			king_a = c(king_x, knight_x, knight_y);
			king_b = d(king_y, knight_x, knight_y);
			queen_a = c(queen_x, knight_x, knight_y);
			queen_b = d(queen_y, knight_x, knight_y);
			for(int i = 0; i < 8; i++){
				for(int j = 0; j < 8; j++){
					if(king_a[i] == queen_a[j] && king_b[i] == queen_b[j]){
						cnt++;
						break;
					}
				}
			}
			cout << cnt << "\n";

		}
	}
	
    return 0;
}