#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;
int a[5][5];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int r=-1,c=-1;
    for(int i=0;i<5;i++){
        int sum=0;
        for(int j=0;j<5;j++){
            cin >> a[i][j];
            sum+=a[i][j];
        }
        if(sum%2) r=i+1;
    }
    for(int j=0;j<5;j++){
        int sum=0;
        for(int i=0;i<5;i++) sum+=a[i][j];
        if(sum%2) c=j+1;
    }
    cout << r << " " << c;
    return 0;
}
