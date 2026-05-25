#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=40;
int win[N][N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,c;
    cin >> n >> c;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++) cin >> win[i][j];
    }
    vector<pair<int,int>> cur;
    for(int i=1;i<=n;i++) cur.push_back({i,0});
    while(cur.size()>1){
        vector<pair<int,int>> nxt;
        for(int i=0;i<(int)cur.size();i+=2){
            auto a=cur[i],b=cur[i+1];
            int w=win[a.first][b.first];
            if(a.first==c && !a.second && w!=a.first) nxt.push_back({a.first,1});
            else if(b.first==c && !b.second && w!=b.first) nxt.push_back({b.first,1});
            else if(w==a.first) nxt.push_back(a);
            else nxt.push_back(b);
        }
        cur=nxt;
    }
    cout << cur[0].first;
    return 0;
}
