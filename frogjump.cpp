#include<bits/stdc++.h>
using namespace std;

int f(int n,int Sx,int Sy,int Dx,int Dy,vector<vector<int>>& mat,vector<vector<int>>& vis,vector<vector<int>>& dis){
    priority_queue< pair<int,pair<int,int>> , vector<pair<int,pair<int,int>>> , greater<pair<int,pair<int,int>>>> pq;
    vis[Sx][Sy] = 1;
    pq.push({0,{Sx,Sy}});

    int dr[] = {0,-1,0,1};
    int dc[] = {-1,0,1,0};

    while(!pq.empty()){
        int d = pq.top().first;
        int r = pq.top().second.first;
        int c = pq.top().second.second;
        pq.pop();

        if(r==Dx && c==Dy) return d;

        for(int k=0;k<4;k++){
            int nr = r+dr[k] , nc = c+dc[k];

            if(nr>=0 && nc>=0 && nr<n && nc<n && !vis[nr][nc] && mat[nr][nc]==1){
                if(k==0 || k==2){
                    dis[nr][nc] = dis[r][c];
                }
                if(k==1 || k==3){
                    dis[nr][nc] = dis[r][c] + 1;
                }
                vis[nr][nc] = 1;
                pq.push({dis[nr][nc],{nr,nc}});
            }
        }
    }
    return 0;
}

int main(){
    int n; cin>>n;
    int Sx,Sy , Dx,Dy;
    cin>>Sx>>Sy>>Dx>>Dy;
    vector<vector<int>> mat(n,vector<int>(n));
    vector<vector<int>> vis(n,vector<int>(n,0));
    vector<vector<int>> dis(n,vector<int>(n,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    cout<<f(n,Sx,Sy,Dx,Dy,mat,vis,dis)<<endl;
    return 0;
}