#include<bits/stdc++.h>
using namespace std;

int f(int x,int y,vector<vector<int>> arr){
    int m = arr.size() , n = arr[0].size();
    int R = m-1 , C = 0;
    vector<vector<int>> dis(m,vector<int>(n,1e9));
    dis[R][C] = 0;
    queue<pair<int,int>> q;
    q.push({R,C});
    arr[x][y] = 1;

    while(!q.empty()){
        int r = q.front().first , c = q.front().second;
        q.pop();
        
        int d = dis[r][c];
        int j = c-1;
        while(j>=0 && arr[r][j]==1){
            if(dis[r][j]>d){
                dis[r][j] = d;
                q.push({r,j});
            }
            j--;
        }

        j = c+1;
        while(j<n && arr[r][j]==1){
            if(dis[r][j]>d){
                dis[r][j] = d;
                q.push({r,j});
            }
            j++;
        }

        int i = r+1;
        while(i<m && arr[i][c]==0) i++;
        if(i<m){
            if(dis[i][c]>max(d,i-r)){
                dis[i][c] = max(d,i-r);
                q.push({i,c});
            }
        }

        i = r-1;
        while(i>=0 && arr[i][c]==0) i--;
        if(i>=0){
            if(dis[i][c]>max(d,r-i)){
                dis[i][c] = max(d,r-i);
                q.push({i,c});
            }
        }
    }

    return dis[x][y];
}

int main(){
    int N,M;
    cin>>N>>M;
    int x , y;
    vector<vector<int>> arr(N,vector<int>(M));
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            cin>>arr[i][j];
            if(arr[i][j]==3) {
                x = i;
                y = j;
            }
        }
    }
    cout<<f(x,y,arr)<<endl;
    return 0;
}