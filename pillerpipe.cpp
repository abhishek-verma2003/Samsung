/*
You have to place an electronic banner of a company as high as it can be, so that whole the city can view the banner 
standing on top of TWO PILLERS.
The height of two pillers are to be chosen from given array.. say [1, 2, 3, 4, 6]. We have to maximise the height
of the two pillars standing side by side, so that the pillars are of EQUAL HEIGHT and banner can be placed on top of it.
In the above array, (1, 2, 3, 4, 6) we can choose pillars like this, say two pillars as p1 and p2.
In case, there is no combination possible, print 0.

INPUT :
1
5
1 2 3 4 6
Output :
8
*/



#include <bits/stdc++.h>
using namespace std;

// int tallestPillars(vector<int>& rods) {
//     unordered_map<int,int> dp;
//     dp[0] = 0;

//     for(int h : rods) {
//         auto cur = dp;
//         for(auto &p : cur) {
//             int diff = p.first;
//             int small = p.second;

//             // 1. Add to pillar 1
//             dp[diff + h] = max(dp[diff + h], small);

//             // 2. Add to pillar 2
//             int newDiff = abs(diff - h);
//             int newSmall = small + min(diff, h);
//             dp[newDiff] = max(dp[newDiff], newSmall);
//         }
//     }

//     return dp[0];  // when diff = 0, height of one pillar
// }

// int main(){
//     int n;
//     cin >> n;
//     vector<int> a(n);
//     for(int i=0;i<n;i++) cin >> a[i];

//     cout << tallestPillars(a);
//     return 0;
// }


class Solution {
public:
    int offset = 5000;
    int helper(int ind, int diff, int n, vector<int> &rods, vector<vector<int>> &dp){
        if(ind == n){
            if(diff == 0) return 0;
            else
            return INT_MIN;
        }

        if(dp[ind][diff+offset] != -1)  
        return dp[ind][diff+offset];

        int option1 = helper(ind+1,diff,n,rods,dp);
        int option2 = rods[ind] + helper(ind+1,diff+rods[ind],n,rods,dp);
        int option3 = helper(ind+1,diff-rods[ind],n,rods,dp);

        return dp[ind][diff+offset] = max({option1,option2,option3});
    }
    int tallestBillboard(vector<int>& rods) {
        
        int n = rods.size();
        int total = accumulate(rods.begin(),rods.end(),0);
        vector<vector<int>>dp(n,vector<int>(1e4+1,-1));
        return helper(0,0,n,rods,dp);
    }
};