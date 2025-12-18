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
void Run(){
    string s ,msk;
    int n,k;
    cin >> s >> msk;
    cin >> k;
    n=s.size();
    vector<int> g(26);
    for(int i = 0;i<26;i++) g[i]=msk[i]- '0';
    unordered_set<ll>sb;
    for(int i = 0;i<n;i++) {
        ll h=0,p=1,bad=0,h2=0,p2=1;
        for(int j=i;j<n;j++){
            if(!g[s[j]-'a']){
                bad++;
            }
            // cout << bad << endl; 
            if(bad>k) break;
            //Hash 
            h =(h + (s[j]-'a'+1)*p) % MOD;
            p =(p * P) % MOD;
            h2 =(h2 + (s[j]-'a'+1)*p2) % MOD2;
            p2 =(p2 * P2) % MOD2;
            ll hsh=(h<<32)|h2;
            sb.insert(hsh);
        }
    }
    cout << sb.size();    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();

        
    }
}


