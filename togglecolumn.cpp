#include <bits/stdc++.h>
#define int long long
const int mod = 1e9+7;
using namespace std;

void solve(){
	int n  , m ;
	cin >> m >> n  ;
	int k ;
	cin >> k ;
	vector<vector<int>>grid(m,vector<int>(n,0));
	for(int i=0;i<m;i++){
		for(int j=0;j<n;j++){
			cin >> grid[i][j];
		}
	}
	
	unordered_map<string, int> mp;

    for (int i = 0; i < m; i++) {
        string original = "";
        int cnt = 0 ; 
        for (int j = 0; j < n; j++) {
            if(grid[i][j] == 0){
                cnt++;
            }
            original += to_string(grid[i][j]);
        }
        if(cnt <= k && (k - cnt) % 2 == 0)
        mp[original]++;

    }

    int maxi = 0;
    for (auto& entry : mp) {
        maxi = max(maxi, entry.second);
    }

    cout <<  maxi << endl;
	
}

signed main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	int t;
	cin >> t;
	while (t--){
		solve();
	}
	return 0;
}