#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
string a[5]={"winter","spring","summer","fall"};

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int d,m;
    cin >> m >> d;
    int s=((m-1)/3)+((m%3==0 && d>=21)?1:0);
    cout << a[s%4];
    return 0;
}