#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    char a;
    cin >> a;
    cout << ((a=='a' || a=='e' || a=='i' || a=='o' || a=='u')?"yes":"no");
    return 0;
}