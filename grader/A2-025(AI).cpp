#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=505;
int a[N][N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int r,c,rr,cc,n;
    cin >> r >> c >> rr >> cc >> n;
    for(int z=0;z<n;z++){
        int x,y;
        cin >> x >> y;
        for(int i=x-2;i<=x+2;i++){
            for(int j=y-2;j<=y+2;j++){
                if(i<0 || i>=r || j<0 || j>=c) continue;
                int d=max(abs(i-x),abs(j-y));
                if(d==0) a[i][j]=max(a[i][j],100);
                else if(d==1) a[i][j]=max(a[i][j],60);
                else if(d==2) a[i][j]=max(a[i][j],20);
            }
        }
    }
    int safe=0;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(a[i][j]==0) safe++;
        }
    }
    cout << safe << "\n" << a[rr][cc] << "%";
    return 0;
}
