#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=10005;
bool isprime[N];

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int s,e,cnt=0;
    cin >> s >> e;
    fill(isprime,isprime+N,true);
    isprime[0]=isprime[1]=false;
    for(int i=2;i*i<N;i++){
        if(isprime[i]){
            for(int j=i*i;j<N;j+=i) isprime[j]=false;
        }
    }
    for(int i=s;i<=e;i++){
        if(isprime[i]){
            cout << i << "\n";
            cnt++;
        }
    }
    cout << "Total primes: " << cnt;
    return 0;
}
