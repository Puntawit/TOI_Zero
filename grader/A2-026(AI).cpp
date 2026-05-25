#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,cnt=0,mx=-1;
    string ans;
    cin >> n;
    for(int i=0;i<n;i++){
        string name;
        int w;
        cin >> name >> w;
        if(w>15) cnt++;
        if(w>mx){
            mx=w;
            ans=name;
        }
    }
    cout << cnt << "\n" << ans << " " << mx;
    return 0;
}
