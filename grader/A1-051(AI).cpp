#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    string s;
    int k;
    cin >> s >> k;
    k%=26;
    for(char &c:s){
        c=char('a'+(c-'a'+k)%26);
    }
    cout << s;
    return 0;
}
