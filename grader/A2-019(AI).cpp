#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=1e5+10;

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    string s,t;
    cin >> s;
    t=s;
    for(char &c:t) c=toupper(c);
    int best=0,pos=-1;
    for(int i=0;i<(int)t.size();i++){
        if(t[i]=='B'){
            pos=i;
            int j=i+1,cnt=0;
            while(j<(int)t.size() && t[j]=='U'){
                cnt++;
                j++;
            }
            if(cnt>=2) best=max(best,cnt);
        }
    }
    if(best){
        cout << "Yes " << best;
    }
    else if(pos!=-1){
        for(int i=pos+1;i<(int)s.size();i++) s[i]='U';
        cout << s;
    }
    else{
        string pat="BUU";
        for(int i=0;i<(int)s.size();i++) cout << pat[i%3];
    }
    return 0;
}
