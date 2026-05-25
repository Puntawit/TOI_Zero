#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
int st[N],mx[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,q,mxfl=0,pos=1,fl=0;
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        int x,l;
        cin >> x >> l;
        fl+=x;
        mxfl=max(mxfl,fl);
        if(st[fl]==0){
            st[fl]=pos;
        }
        else{
            
        }
        pos+=l;

    }
    return 0;
}