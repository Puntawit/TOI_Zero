#include <bits/stdc++.h>
#define all(a) a.begin(),a.end()
#define pii pair<int,int>

using namespace std;
using ll = long long;

const int N=305;
int a[N],b[N],cnt[N];
bool need[N];
vector<int> g[N],ans;

int dfs(int u){
    cnt[u]=need[u];
    for(int v:g[u]) cnt[u]+=dfs(v);
    return cnt[u];
}

int main(){
    cin.tie(nullptr)->sync_with_stdio(false);
    int n,m;
    cin >> n >> m;
    vector<int> st;
    for(int i=1;i<=n;i++){
        cin >> a[i] >> b[i];
        while(!st.empty() && b[st.back()]<b[i]) st.pop_back();
        int p=st.empty()?0:st.back();
        g[p].push_back(i);
        st.push_back(i);
    }
    for(int i=0;i<m;i++){
        int x;
        cin >> x;
        need[x]=true;
    }
    dfs(0);
    for(int root:g[0]){
        if(cnt[root]==0) continue;
        int u=root;
        bool go=true;
        while(go){
            go=false;
            for(int v:g[u]){
                if(cnt[v]==cnt[u]){
                    u=v;
                    go=true;
                    break;
                }
            }
        }
        ans.push_back(u);
    }
    cout << ans.size() << "\n";
    for(int x:ans) cout << x << " ";
    return 0;
}
