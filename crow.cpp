#include<bits/stdc++.h>
using namespace std;

int f(int k,vector<int>& arr){
    int n = arr.size();
    sort(arr.begin(),arr.end());
    vector<vector<int>>dp(n+1,vector<int>(k+1,1e9));

    for(int i=n-1;i>=0;i--){
        dp[i][1] = (n-i)*arr[i]; 
    }

    for(int pots = 2; pots <= k; pots++){
        for(int i=n-1;i>=0;i--){
            int best = 1e9;
            for(int j=i+1; j<n; j++){
                if(dp[j][pots-1] != 1e9){
                    int cost = dp[j][pots-1] + (j-i) * arr[i];
                    best = min(best,cost);
                }
            }
            dp[i][pots] = best;
        }
    }


    int res = INT_MAX;
    for(int i=0;i<n;i++){
        res = min(res,dp[i][k]);
    }
    return res;
}

int main(){
    int n,k;
    cin>>n>>k;
    vector<int> arr(n);
    for(int i=0;i<n;i++) cin>>arr[i];
    cout<<f(k,arr);
    return 0;
}


