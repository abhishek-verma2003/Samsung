#include<bits/stdc++.h>
using namespace std;

int dp[16][5][2][6];

int dfs(int r,int c,int used,int cleared,vector<vector<int>>& grid){
    if(r==0)return 0;
    if(dp[r][c][used][cleared]!=-1) return dp[r][c][used][cleared] ;

    int ind = r-1;
    int best = 0;
    for(int d=-1;d<2;d++){
        int nc = c + d;
        if(nc>=5 || nc<0) continue;

        bool curCleared = (cleared>0 );
        bool isEnemy = (grid[ind][nc]==2);
        int coin = (grid[ind][nc]==1 ? 1:0);

        if(!isEnemy || curCleared){
            int newCleared = max(0,cleared-1);
            best = max(best ,coin + dfs(r-1,nc,used,newCleared,grid));
        }
        if(!used){
            int remainrow = 5-1;
            best = max(best ,coin + dfs(r-1,nc,1,remainrow,grid));
        }
    }
    return dp[r][c][used][cleared] = best ;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<vector<int>> grid(n,vector<int>(5));
        for(int i=0;i<n;i++){
            for(int j=0;j<5;j++){
                cin>>grid[i][j];
            }
        }
        memset(dp,-1,sizeof(dp));
        cout <<  dfs(n,2,0,0,grid) <<endl;
    }
    return 0;
}