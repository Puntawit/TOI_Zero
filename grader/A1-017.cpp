#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
struct A
{
    int a,b,c,idx;
    bool operator < (const A&o) const{
        if(a<o.a) return a<o.a;
        if(b<o.b) return b<o.b;
        return c<o.c;
    }
}p[4];


int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int y1,m1,d1,y2,m2,d2;
    cin >> y1 >> m1 >> d1 >> y2 >> m2 >> d2;
    if(y1==y2 && m1==m2 && d1==d2){
        cout << "0";
        return 0;
    }
    p[0]={y1,m1,d1,1};
    p[1]={y2,m2,d2,2};
    sort(p,p+2);
    cout << p[0].idx;
    return 0;
}