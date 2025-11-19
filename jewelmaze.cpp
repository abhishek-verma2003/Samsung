#include<bits/stdc++.h>
using namespace std;

int dr[] = {-1,0,1,0};
int dc[] = {0,1,0,-1};
int ans = 0;
void f(int r,int c,int n,int value,vector<vector<int>>& maze,vector<vector<int>>& vis,vector<vector<int>>& path){
    if(r==n-1 && c==n-1){
        if(value > ans){
            ans = value;

            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if(vis[i][j]) path[i][j] = 3;
                    else path[i][j] = maze[i][j];
                }
            }
        }
    }

    for(int k=0;k<4;k++){
        int nr = r + dr[k];
        int nc = c + dc[k];

        if(nr>=0 && nc>=0 && nr<n && nc<n){
            if(vis[nr][nc]==0 && maze[nr][nc]==0){
                vis[nr][nc] = 1;
                f(nr,nc,n,value,maze,vis,path);
                vis[nr][nc] = 0;
            }
            if(vis[nr][nc]==0 && maze[nr][nc]==2){
                vis[nr][nc] = 1;
                f(nr,nc,n,value+1,maze,vis,path);
                vis[nr][nc] = 0;
            }
        }
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<vector<int>> maze(n,vector<int>(n));
        vector<vector<int>> vis(n,vector<int>(n,0));
        vector<vector<int>> path(n,vector<int>(n,0));

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cin>>maze[i][j];
            }
        }
        vis[0][0] = 1;
        if(maze[0][0]==2)
        f(0,0,n,1,maze,vis,path);
        else f(0,0,n,0,maze,vis,path);
        cout<<ans<<endl;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                cout<<path[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    return 0;
}