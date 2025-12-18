#include <bits/stdc++.h>
using namespace std;     
typedef long long ll;
typedef double dd;
#define arrayInput long long  n; cin >> n; long long  a[n]; for(int i=0; i<n; i++) cin >> a[i];
#define asort(a, n) sort(a, a+n);
#define dsort(a, n) sort(a,a+n,greater<int>())
#define yes cout << "YES" << endl;
#define no cout << "NO" << endl;
#define mxAr(a,n) *max_element(a, a+n)
#define mnAr(a,n) *min_element(a, a+n)
const ll INF = 4e18;
const ll P =53;
const ll P2 =31;
const ll MOD = 1e9 +7;
const ll MOD2 = 1e9 +9;
void Run() {
    int n, m, x, y, k;
    cin >> n >> m >> x >> y;
    cin >> k;
    vector<vector<pair<int,ll>>> g(n+1);
    for(int i=0;i<m;i++){
        int u,v; ll w;
        cin >> u >> v >> w;
        g[u].push_back({v,w});
    }
    vector<ll> prev(n+1, INF),curr(n+1, INF);
    prev[x] = 0;
    for(int c=1;c<=k;c++){
        curr = prev; 
        for(int u=1; u<=n; u++){
            if(prev[u]==INF) continue;
            for(auto &e: g[u]){
                int v =e.first;
                ll w =e.second;
                curr[v] = min(curr[v],prev[u]+w);
            }
        }
        swap(prev, curr);
    }
    ll ans = INF;
    ans = min(ans , prev[y]);
    cout << (ans==INF ? -1 : ans);  
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();
    }
}


  

