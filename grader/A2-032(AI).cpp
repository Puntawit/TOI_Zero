#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1005;
int a[N][N];
int di[8]={-1,-1,-1,0,0,1,1,1};
int dj[8]={-1,0,1,-1,1,-1,0,1};

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m,k;
    cin >> n >> m >> k;
    for(int i=0;i<k;i++){
        int x,y;
        cin >> x >> y;
        a[x][y]++;
    }
    int ans=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(a[i][j]) continue;
            int cnt=0;
            for(int d=0;d<8;d++){
                int ii=i+di[d],jj=j+dj[d];
                if(ii>=0 && ii<n && jj>=0 && jj<m) cnt+=a[ii][jj];
            }
            ans=max(ans,cnt);
        }
    }
    cout << ans;
    return 0;
}
