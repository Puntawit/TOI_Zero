#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
int a[555],b[555];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m;
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int j=1;j<=m;j++){
        cin >> b[j];
    }
    int i=0,j=0,ans=1;
    while(i<=n-1 || j<=m-1){
        if(i<=n-1 && a[i]<=b[j]){
            if(i%2==j%2 && a[i]<b[j]) ans++;
            else if(a[i]!=b[j-1] && a[i+1]<=b[j]) ans++;
            i++;
        }
        else if(j<=m-1 && b[j]<a[i]){
            if(i%2==j%2 && b[j]<a[i]) ans++;
            else if(b[j]!=a[i-1] && b[j+1]<=a[i]) ans++;
            j++;
        }
        else break;
    }
    cout << ans << "\n";
    return 0;
}