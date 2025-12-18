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
void Run(){
    int n , q;
    string s;
    cin >> n >> q;
    cin >> s;
    while(q--){
        int ty , l , r;
        cin >> ty >> l >> r;
        if(ty == 1){
            for(int i = l ; i <= r; i++){
                s[i] = '1';
            }
        }else if(ty == 2){
            for(int i = l ; i <= r; i++){
                s[i] = '0';
            }
        }else if(ty == 3){
             for(int i = l ; i <= r; i++){
                if(s[i] == '1'){
                    s[i] = '0';
                }else{
                    s[i] = '1';    
                }
                
            }
        }else{
            int ans = 0;
            for(int i = l ; i <= r; i++){
                ans += (s[i] == '1');
            }
            cout << ans << "\n"
            
        }
    }
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();

        
    }
}


