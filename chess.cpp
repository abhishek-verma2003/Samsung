#include<bits/stdc++.h>
using namespace std;

int f(int N,int M,int R,int C,int S,int K){
    R--;C--;
    S--;K--;
    vector<vector<int>> vis(N,vector<int>(M,0));
    vis[R][C]=1;
    queue<tuple<int,int,int>> q;
    q.push({R,C,0});

    int dr[] = {-1,-2,-2,-1,1,2,2,1};
    int dc[] = {-2,-1,1,2,2,1,-1,-2};

    while(!q.empty()){
        tuple<int,int,int> tp = q.front();
        q.pop();
        int r = get<0>(tp) , c = get<1>(tp) , steps = get<2>(tp);
        if(r==S && c==K) return steps;

        for(int k=0;k<8;k++){
            int nr = r + dr[k] , nc = c + dc[k];
            if(nr>=0 && nc>=0 && nr<N && nc<M && !vis[nr][nc]){
                vis[nr][nc] = 1;
                q.push({nr,nc,steps+1});
            }
        }
    }
    return -1;
}

int main(){
    int t; cin>>t;
    while(t--){
        int N,M,R,C,S,K;
        cin>>N>>M;
        cin>>R>>C;
        cin>>S>>K;

        cout<<f(N,M,R,C,S,K)<<endl;
    }
    return 0;
}