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
void Run() {
    string s;
    cin >>s;
    int n=s.size();
    vector<set<int>>lst(26);
    vector<int>v(n, 0);
    for (int i = 0; i < n; ++i) {
        if (s[i]=='#') {
            v[i]=-1;
            for(char c='a'; c<='z';++c) {
                auto &st=lst[c-'a'];
                auto it=st.lower_bound(i);
                if (it==st.begin()) continue;
                --it;
                int pos=*it;
                v[pos]=-1;
                st.erase(it);
                break;
            }
        } else lst[s[i]-'a'].insert(i);
    }
    string ans;
    ans.reserve(n);
    for (int i=0;i<n; ++i){
        if (v[i]!=-1){
            ans +=s[i];
        }
    }
    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();

        
    }
}


