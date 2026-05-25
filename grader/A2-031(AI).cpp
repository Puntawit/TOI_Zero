#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

bool ok(char a,char b){
    return (a=='A' && b=='T') || (a=='T' && b=='A') || (a=='C' && b=='G') || (a=='G' && b=='C');
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,q,b,pos,bad=0;
    cin >> n;
    vector<char> a(n),c(n);
    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<n;i++) cin >> c[i];
    cin >> q;
    while(q--){
        char x;
        cin >> b >> pos >> x;
        if(b==1) a[pos]=x;
        else c[pos]=x;
    }
    for(int i=0;i<n;i++){
        cout << a[i] << (i+1==n?'\n':' ');
    }
    for(int i=0;i<n;i++){
        cout << c[i] << (i+1==n?'\n':' ');
    }
    for(int i=0;i<n;i++){
        if(!ok(a[i],c[i])) bad++;
    }
    cout << bad;
    return 0;
}
