#include <bits/stdc++.h>
using namespace std;
 
int f(int M,int N,int R,int C,int L,vector<vector<int>>& arr,map<int,vector<pair<int,int>>>& mpp,vector<vector<int>>& vis){
 
    if(L==0 || arr[R][C]==0) return 0;
 
    queue<tuple<int,int,int>> q;
    q.push({R,C,1});
    vis[R][C] = 1;
    int cnt = 1;
 
    while(!q.empty()){
        tuple<int,int,int> tp = q.front(); q.pop();
        int r = get<0>(tp);
        int c = get<1>(tp);
        int t = get<2>(tp);
        vector<pair<int,int>> v = mpp[arr[r][c]];
        if(t==L) continue;
        
 
        for(auto it : v){
            int dr = it.first , dc = it.second;
            int nr = r + dr , nc = c + dc;
            if(nr>=0 && nr<M && nc>=0 && nc<N && !vis[nr][nc] && arr[nr][nc]!=0){
                int x = arr[nr][nc];
                if((dc==1 && dr==0 && (x==1 || x==3 || x==6 || x==7))|| 
                (dc==-1 && dr==0 && (x==1||x==3||x==4||x==5)) || 
                (dc==0 && dr==-1 && (x==1||x==2||x==5||x==6)) || 
                (dr==1 && dc==0 && (x==1||x==2||x==4||x==7))){
                    vis[nr][nc] = 1;
                    q.push({nr,nc,t+1});
                    cnt++;
                }
            }
        }
    }
    
    return cnt;
}
int main() {
    int T;
    cin>>T;
    while(T--){
        int N,M,R,C,L;
        cin>>M>>N>>R>>C>>L;
        vector<vector<int>> arr(M,vector<int>(N));
        for(int i=0;i<M;i++){
            for(int j=0;j<N;j++){
                cin>>arr[i][j];
            }
        }
        vector<vector<int>> vis(M,vector<int>(N,0));
        map<int,vector<pair<int,int>>> mpp;
        mpp[1] = {{0,-1},{-1,0},{0,1},{1,0}};
        mpp[2] = {{-1,0},{1,0}};
        mpp[3] = {{0,-1},{0,1}};
        mpp[4] = {{-1,0},{0,1}};
        mpp[5] = {{0,1},{1,0}};
        mpp[6] = {{0,-1},{1,0}};
        mpp[7] = {{0,-1},{-1,0}};
        cout<<f(M,N,R,C,L,arr,mpp,vis)<<endl;
    }
    return 0;
}