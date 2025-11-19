#include<bits/stdc++.h>
using namespace std;

int dr[4] = {-1, 0, 1, 0};
int dc[4] = {0, 1, 0, -1};

void bfs(int sr, int sc, int n, vector<vector<int>>& arr, vector<vector<int>>& dist){
    queue<pair<int,int>> q;
    q.push({sr, sc});
    dist[sr][sc] = 0;

    while(!q.empty()){
        int r = q.front().first;
        int c = q.front().second;
         q.pop();

        for(int k=0; k<4; k++){
            int nr = r + dr[k];
            int nc = c + dc[k];

            if(nr>=0 && nc>=0 && nr<n && nc<n && arr[nr][nc]==1 && dist[nr][nc] == 1e9){
                dist[nr][nc] = dist[r][c] + 1;
                q.push({nr, nc});
            }
        }
    }
}

int f(int n, int k, vector<vector<int>>& arr, vector<pair<int,int>>& rare){

    vector<vector<vector<int>>> distAll(k, vector<vector<int>>(n, vector<int>(n, 1e9)));
    for(int i=0; i<k; i++){
        int r = rare[i].first-1;
        int c = rare[i].second-1;
        bfs(r, c, n, arr, distAll[i]);
    }

    int ans = 1e9;

    for(int r=0; r<n; r++){
        for(int c=0; c<n; c++){
            if(arr[r][c] == 1){

                int maxi = 0;
                bool ok = true;

                for(int i=0; i<k; i++){
                    if(distAll[i][r][c] == 1e9){
                        ok = false; 
                        break;
                    }
                    maxi = max(maxi, distAll[i][r][c]);
                }

                if(ok)
                    ans = min(ans, maxi);
            }
        }
    }

    return ans;
}

int main(){
    int t; 
    cin >> t;

    while(t--){
        int n, k;
        cin >> n >> k;

        vector<pair<int,int>> rare(k);
        for(int i=0; i<k; i++){
            cin >> rare[i].first >> rare[i].second;
        }

        vector<vector<int>> arr(n, vector<int>(n));
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                cin >> arr[i][j];
            }
        }

        cout << f(n, k, arr, rare) << endl;
    }

    return 0;
}
