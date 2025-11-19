#include<bits/stdc++.h>
using namespace std;

int f(int src,int mask,vector<pair<int,int>>& arr,int n,
      int homeX,int homeY,vector<vector<int>>& dp){

    if(mask == (1<<n)-1){
        return abs(arr[src].first - homeX) + abs(arr[src].second - homeY);
    }

    int &res = dp[src][mask];
    if(res != -1) return res;

    res = 1e9;

    for(int i=0;i<n;i++){
        if(((mask>>i)&1)==0){
            int cost = abs(arr[src].first - arr[i].first) + abs(arr[src].second - arr[i].second);
            res = min(res, cost + f(i, mask | (1<<i), arr, n, homeX, homeY, dp));
        }
    }

    return res;
}

int main(){
    int t=10;
    while(t--){
        int n;
        cin >> n;

        vector<int> input(2*n + 4);
        for(int i=0;i<2*n+4;i++){
            cin >> input[i];
        }

        int startX = input[0];
        int startY = input[1];
        int homeX  = input[2];
        int homeY  = input[3];

        vector<pair<int,int>> arr(n);
        int idx = 4;
        for(int i=0;i<n;i++){
            arr[i] = {input[idx], input[idx+1]};
            idx += 2;
        }

        // introduce virtual start node
        int best = 1e9;
        for(int i=0; i<n; i++){
            int dist = abs(startX - arr[i].first)
                     + abs(startY - arr[i].second);

            vector<vector<int>> dp(n, vector<int>(1<<n, -1));

            best = min(best, dist + f(i, 1<<i, arr, n, homeX, homeY, dp));
        }
        int tc = 10-t;
        cout << "# " << tc << " " << best << "\n";  
    }

    return 0;
}
