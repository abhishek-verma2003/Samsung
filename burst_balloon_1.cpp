#include<bits/stdc++.h>
using namespace std;

int f(int i,int j,vector<int>& nums,vector<vector<int>>& dp){
    if(i>j) return 0;
    if(dp[i][j]!=-1) return dp[i][j] ;

    int maxi = 0;
    for(int k=i;k<=j;k++){
        int cost = 0;
        if(i==1 && j==nums.size()-2) cost = nums[k];
        else cost = nums[i-1]*nums[j+1] ;
        cost += f(i, k-1, nums, dp) + f(k+1, j, nums, dp);
        maxi = max(maxi,cost);
    }
    return dp[i][j] = maxi;
}
int maxCoins(vector<int>& nums) {
    int n = nums.size();
    nums.insert(nums.begin(),1);
    nums.push_back(1);
    vector<vector<int>> dp(n+1,vector<int>(n+1,-1));
    return f(1,n,nums,dp);
}

int main(){
    int n ; cin>>n;
    vector<int> nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    cout<<maxCoins(nums);
    return 0;
}