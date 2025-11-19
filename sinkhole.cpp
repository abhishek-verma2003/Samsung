#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N,M,K;
    cin>>N>>M>>K;

    vector<vector<int>> A(N,vector<int>(M,0));
    vector<vector<int>> P(N,vector<int>(M,0));

    for(int i=0;i<K;i++){
        int x,y;
        cin>>x>>y;
        A[x][y] = 1;
    }

    for(int i=1;i<N;i++){
        for(int j=1;j<M;j++){
            P[i][j] = A[i][j] + P[i][j-1] + P[i-1][j] - P[i-1][j-1];
        }
    }

    auto getSum = [&] (int x1,int y1,int x2,int y2){
        return P[x2][y2] - P[x1-1][y1] - P[x1][y1-1] + P[x1-1][y1-1];
    };

    int low =1 , high = min(N,M);
    int bestLen = 0;
    int ansX = 1 , ansY = 1;

    while(low <= high){
        int mid = (low + high) / 2;
        bool ok = false;
        int bestSink = 2;

        int fx = -1, fy = -1;

        for(int i = 1; i + mid - 1 <= N; i++){
            for(int j = 1; j + mid - 1 <= M; j++){
                int cnt = getSum(i, j, i + mid - 1, j + mid - 1);

                if(cnt <= 1){
                    if(cnt < bestSink){
                        bestSink = cnt;
                        fx = i;
                        fy = j;
                    }
                    ok = true;

                    if(cnt == 0) break;
                }
            }
            if(bestSink == 0) break;
        }

        if(ok){
            bestLen = mid;
            ansX = fx;
            ansY = fy;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    cout << ansX << " " << ansY << " " << ansX + bestLen - 1 << " " << ansY + bestLen - 1 << "\n";
    return 0;
}