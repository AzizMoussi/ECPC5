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

ll calc(ll x , ll y , ll v , ll g){
    return y + g*(x*x)/(2ll*v*v);
}
void Run() {
    unordered_map<ll ,ll > mp;
    int n , v , g;
    cin >> n >> v >> g;
    for(int i = 0 ; i <n ; i++){
        ll x , y;
        cin >> x >> y;
        ll res = calc(x,y,v,g);
        mp[res]++;
    }
    ll ans = 0 ;
    for(auto k : mp){
        ans = max(ans , k.second);
    }
    //cout << ans <<"\n";
    ll ress;
    for(auto k : mp){
        if(k.second == ans){
            ress = k.first;
        }
    }
    cout << ress << "\n";
    
    
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();

        
    }
}


