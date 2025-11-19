#include<bits/stdc++.h>
using namespace std;

int f(int r,int c,vector<vector<int>>& arr){
    int m = arr.size() , n = arr[0].size();
    queue<pair<int,pair<int,int>>> q;
    vector<vector<int>> vis(m,vector<int>(n,0));
    q.push({r,{c,1}});
    vis[r][c] = 1;

    int dr[] = {-1,0,1,0};
    int dc[] = {0,1,0,-1};

    int ans = 0;

    while(!q.empty()){
        int row = q.front().first;
        int col = q.front().second.first;
        int t = q.front().second.second;
        q.pop();
        ans = max(ans,t);

        for(int k=0;k<4;k++){
            int nr = row + dr[k];
            int nc = col + dc[k];

            if(nr>=0 && nc>=0 && nr<m && nc<n && !vis[nr][nc] && arr[nr][nc]==1){
                q.push({nr,{nc,t+1}});
                vis[nr][nc] = 1;
            }
        }
    }
    return ans;
}

int main(){
    int t; cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<vector<int>> arr(m,vector<int>(n));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                cin>>arr[i][j];
            }
        }

        int r,c;
        cin>>r>>c;
        cout<< f(r-1,c-1,arr) << endl;
    }
    return 0;
}