#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int w,l,n,price;
    cin >> w >> l >> n >> price;
    cout << (w+l)*2*n << "\n" << (w+l)*2*n*price;
    return 0;
}