#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin>>t;
    while(t--){
        int node;
        cin>>node;
        int n = 2*node + 2;

        pair<int,int> s,d;
        cin>>s.first>>s.second;
        cin>>d.first>>d.second;

        vector<vector<int>> adj(n,vector<int>(n,1e9));
        unordered_map<int,pair<int,int>> mpp;
        int k = -1;
        mpp[++k] = s;
        mpp[++k] = d;

        for(int i=0;i<node;i++){
            pair<int,int> u,v;
            int w;
            cin>>u.first>>u.second>>v.first>>v.second>>w;
            int o = ++k;
            int j = ++k;
            mpp[o] = u;
            mpp[j] = v;
            adj[o][j] = w;
            adj[j][o] = w;
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(adj[i][j]==1e9){
                    adj[i][j] = abs(mpp[i].first-mpp[j].first) + abs(mpp[i].second-mpp[j].second);
                }
            }
        }

        for(int via = 0;via<n;via++){
            for(int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    adj[i][j] = min(adj[i][j] , adj[i][via]+adj[via][j]);
                }
            }
        }

        cout<< adj[0][1] << endl;
    }
    return 0;
}