#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
const int di[8]={1,-1,0,0,-1,1,1,-1},dj[8]={0,0,1,-1,1,1,-1,-1};

int a[2002][2002];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int r,c,n;
    cin >> r >> c >> n;
    for(int i=1;i<=n;i++){
        int x,y;
        cin >> x >> y;
        a[x+1][y+1]=1;
    }
    for(int i=1;i<=r;i++){
        for(int j=1;j<=c;j++){
            if(a[i][j]) cout << "x ";
            else{
                int cnt=0;
                for(int k=0;k<8;k++){
                    int ii=i+di[k],jj=j+dj[k];
                    cnt+=a[ii][jj];
                }
                cout << cnt << " ";
            }
        }
        cout << "\n";
    }
    return 0;
}