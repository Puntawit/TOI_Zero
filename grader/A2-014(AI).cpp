#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

bool love(char c){
    c=tolower(c);
    return c=='l' || c=='o' || c=='v' || c=='e';
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    string a,b;
    cin >> a >> b;
    string aa=a,bb=b;
    int i=0;
    while(aa.size()<bb.size()) aa.push_back(a[i++%a.size()]);
    i=0;
    while(bb.size()<aa.size()) bb.push_back(b[i++%b.size()]);
    string ans;
    int cnt=0,mx=0,run=0;
    for(int j=0;j<(int)aa.size();j++){
        if(love(aa[j]) || love(bb[j])){
            ans.push_back('w');
            cnt++;
            run++;
            mx=max(mx,run);
        }
        else{
            ans.push_back('$');
            run=0;
        }
    }
    if(cnt%2==1) ans+=to_string(mx);
    else if(mx<2) ans+="#";
    cout << ans;
    return 0;
}
