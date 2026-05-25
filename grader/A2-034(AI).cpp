#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=32770;
bool isprime[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n;
    cin >> n;
    fill(isprime,isprime+N,true);
    isprime[0]=isprime[1]=false;
    for(int i=2;i*i<N;i++){
        if(isprime[i]){
            for(int j=i*i;j<N;j+=i) isprime[j]=false;
        }
    }
    if(!isprime[n]){
        cout << "No";
        return 0;
    }
    cout << "Yes\n";
    for(int i=2;i<=n;i++){
        if(isprime[i]) cout << i << " ";
    }
    return 0;
}
