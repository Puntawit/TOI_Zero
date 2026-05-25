#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int l,p;
    cin >> l >> p;
    int jump[3],score[3]={0,0,0};
    cin >> jump[0] >> jump[1] >> jump[2];
    for(int i=0;i<p;i++){
        int pos,point;
        cin >> pos >> point;
        for(int j=0;j<3;j++){
            if(pos%jump[j]==0) score[j]+=point;
        }
    }
    int mx=max({score[0],score[1],score[2]});
    string name[3]={"Rabbit","Monkey","Frog"};
    for(int i=0;i<3;i++){
        if(score[i]==mx) cout << name[i] << " " << score[i] << "\n";
    }
    return 0;
}
