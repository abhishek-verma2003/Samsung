#include<bits/stdc++.h>
using namespace std;

void dfs(int node,vector<vector<int>>& adj,vector<int>& vis,vector<int>& pathVis,vector<int>& par){
    vis[node] = 1;
    pathVis[node] = 1;
    for(auto v: adj[node]){
        if(!vis[v]){
            par[v] = node;
            dfs(v,adj,vis,pathVis,par);
        }
        else if(pathVis[v]){
            // main part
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
        }
    }
    pathVis[node] = 0;
    return;
}
void printCycle(int V, vector<vector<int>> &edges) {
    // code here
    vector<int> vis(V,0) , pathVis(V,0);
    vector<vector<int>> adj(V);
    vector<int> par(V,-1);   // 
    for(int i=0;i<edges.size();i++){
        int u = edges[i][0] , v = edges[i][1];
        adj[u].push_back(v);
    }
    
    for(int i=0;i<V;i++){
        if(!vis[i]){
            dfs(i,adj,vis,pathVis,par);
        }
    }
    return ;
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