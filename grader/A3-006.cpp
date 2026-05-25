#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
int a[N];
vector<int> pr;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    sort(a+1,a+n+1,greater<int>());
    for(int i=1;i<=200;i++){
        pr.push_back(i);
        for(int j=1;j<=9;j++){
            pr.push_back(i*2);
        }
    }
    sort(all(pr));
    int ans=0;
    for(int i=1;i<=n;i++){
        ans+=a[i]*pr[i-1];
    }
    cout << ans << "\n";
    return 0;
}