#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> findConvexHull(vector<vector<int>>& points) {
        int n = points.size();
        if (n < 3) return {{-1}}; 
        
        sort(points.begin(), points.end(), [](const vector<int>& a, const vector<int>& b) {
            if (a[0] == b[0]) return a[1] < b[1];
            return a[0] < b[0];
        });

        vector<vector<int>> lower, upper;

        for (auto& p : points) {
            while (lower.size() >= 2 && cross(lower[lower.size()-2], lower[lower.size()-1], p) <= 0)
                lower.pop_back();
            lower.push_back(p);
        }

        for (int i = n - 1; i >= 0; i--) {
            vector<int> p = points[i];
            while (upper.size() >= 2 && cross(upper[upper.size()-2], upper[upper.size()-1], p) <= 0)
                upper.pop_back();
            upper.push_back(p);
        }

        lower.pop_back();
        upper.pop_back();

        vector<vector<int>> hull = lower;
        hull.insert(hull.end(), upper.begin(), upper.end());

        if (hull.size() < 3) return {{-1}};
        return hull;
    }

private:
    static long long cross(const vector<int>& a, const vector<int>& b, const vector<int>& c) {
        return 1LL * (b[0] - a[0]) * (c[1] - a[1]) - 1LL * (b[1] - a[1]) * (c[0] - a[0]);
    }
};

int main(){
    int t;
    cin>>t;
    while(t--){
        int n; cin>>n;
        vector<vector<int>> points(n,vector<int>(2));
        for(int i=0;i<n;i++) cin>>points[i][0]>>points[i][1];
        Solution obj;
        vector<vector<int>> hull = obj.findConvexHull(points);

        if(hull.size()<3) cout<<"-1\n";
        else{
            for(int i=0;i<hull.size();i++){
                cout<<hull[i][0]<<" "<<hull[i][1];
                if(i+1 != hull.size()) cout<<",";
            }
            cout<<endl;
        }
    }
}