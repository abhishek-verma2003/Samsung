#include<bits/stdc++.h>
using namespace std;

void printCycle(int V, vector<vector<int>>& edges) {

        int n = edges.size();
        vector<bool> vis(V,false);
        vector<vector<int>> adj(V);
        vector<int> par(V,-1);
        
        for(int i=0;i<n;i++){
            int u = edges[i][0] , v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        for(int s=0; s<V; s++){
            if(!vis[s]){
                queue<pair<int,int>> q;
                q.push({s,-1});
                vis[s]=1;
                
                while(!q.empty()){
                    int node = q.front().first;
                    int parent = q.front().second;
                    q.pop();
                    
                    for(auto v : adj[node]){
                        if(!vis[v]){
                            vis[v] = 1;
                            q.push({v,node});
                            par[v] = node;
                        }
                        else if(v!=parent){
                            vector<int> ans;
                            int cycle_s = v;
                            int cycle_end = node;
                            while(cycle_end!=cycle_s && cycle_end!=-1){
                                ans.push_back(cycle_end);
                                cycle_end = par[cycle_end];
                            }
                            ans.push_back(cycle_s);
                            reverse(ans.begin(),ans.end());
                            for(auto it : ans) cout<<it<<" ";
                            cout<<endl;
                            return ;
                        }
                    }
                }
            }
        }
        
    }

int main(){
    int V,E; cin>>V>>E;
    vector<vector<int>> edges(E,vector<int>(2));
    for(int i=0;i<E;i++){
        cin>>edges[i][0]>>edges[i][1];
    }
    printCycle(V,edges);
    return 0;
}