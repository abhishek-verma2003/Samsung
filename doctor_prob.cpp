#include <bits/stdc++.h>
#include<iomanip>   // setprecision
#define int long long
const int mod = 1e9+7;
using namespace std;
vector<double>ans; 
void solve2(int i , double prob , int t ,unordered_map<int , vector<tuple<int,double>>>&mp){
	if(t<=0 ||(mp[i].size()==0) ){
		ans[i] += prob; 
		return ; 
	}
	for(auto [j , p] : mp[i]){
		solve2(j,prob*p , t-10 , mp);
	}
}
void solve(){
	int n , m ;
	cin >> n >> m ; 
	int t ; 
	cin >> t; 
	ans.assign(n+1,0);
	unordered_map<int , vector<tuple<int,double>>>mp; 
	for(int i=0;i<m;i++){
		int a , b ;
		double p ; 
		cin >> a >> b ;
		cin >> p ;
		mp[a].push_back({b,p});
	}
	solve2(1,1.0,t,mp);
	double maxi = 0.0 ;
	int  e = - 1 ; 
	for(int i=1;i<=n ; i++){
		if(ans[i] > maxi){
			e = i ; 
			maxi = ans[i];
		}
	}
	cout << e << " " << fixed << setprecision(6) << maxi << "\n";
}

signed main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	int t;
	cin >> t;
	while (t--){
		solve();
	}
	return 0;
}