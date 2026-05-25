#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=305;

bool between(int a,int b,int x){
    if(a<b) return a<x && x<b;
    return x>a || x<b;
}

bool meet(int a,int b,int c,int d){
    if(a>b) swap(a,b);
    if(c>d) swap(c,d);
    if(a==c && b==d) return true;
    if(a==c || a==d || b==c || b==d) return false;
    return between(a,b,c)!=between(a,b,d) && between(c,d,a)!=between(c,d,b);
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,ans=0;
    cin >> n;
    vector<int> a(n),b(n);
    for(int i=0;i<n;i++) cin >> a[i];
    for(int i=0;i<n;i++) cin >> b[i];
    int pa=1,pb=1;
    for(int i=0;i<n;i++){
        if(meet(pa,a[i],pb,b[i])) ans++;
        pa=a[i];
        pb=b[i];
    }
    cout << ans;
    return 0;
}
