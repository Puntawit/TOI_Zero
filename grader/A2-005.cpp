#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
int a[N],b[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int w,h,m,n;
    cin >> w >> h >> m >> n;
    a[m+1]=w;
    b[n+1]=h;
    int mxx1=0,mxx2=0,mxy1=0,mxy2=0;
    for(int i=1;i<=m+1;i++){
        if(i<=m) cin >> a[i];
        if(mxx1<a[i]-a[i-1]){
            mxx2=mxx1;
            mxx1=a[i]-a[i-1];
        }
        else if(mxx2<a[i]-a[i-1]){
            mxx2=a[i]-a[i-1];
        }
        
    }
    for(int i=1;i<=n+1;i++){
        if(i<=n) cin >> b[i];
        if(mxy1<b[i]-b[i-1]){
            mxy2=mxy1;
            mxy1=b[i]-b[i-1];
        }
        else if(mxy2<b[i]-b[i-1]){
            mxy2=b[i]-b[i-1];
        }
    }
    cout << mxx1*mxy1 << " " << max(mxx1*mxy2,mxx2*mxy1) << "\n";
    return 0;
}