#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
unordered_map<int,int> mp;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n=10;
    for(int i=1;i<=n;i++){
        int x;
        cin >> x;
        if(mp[x]==0){
            mp[x]=1;
            cout << x << " ";
        }
    }
    return 0;
}