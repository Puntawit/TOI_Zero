#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int a[N],b[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,mnx=2e9,mxx=0;
    cin >> n;
    for(int i=1;i<=n;i++){
        cin >> a[i] >> b[i];
        mxx=max(mxx,a[i]);
        mnx=min(mnx,a[i]);
    }
    int mnc=2e9,ans,midx=(mxx+mnx)/2;
    for(int i=-1000000;i<=1000000;i++){
        int sum=0;
        for(int j=1;j<=n;j++){
            sum+=abs(i-(a[j]-b[j]));
        }
        if(sum<mnc){
            mnc=sum;
            ans=sum;
            int midy=midx+i;
            for(int j=1;j<=n;j++){
                ans+=abs(midx-a[j])+abs(midy-b[j]);
            }
        }
    }
    cout << ans;
    return 0;
}