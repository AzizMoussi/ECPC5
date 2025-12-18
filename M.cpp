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
     ll n , s;
     cin >> n >> s;
     for(int i = 0 ; i <n ; i++)  {
        int x;
        cin >> x;
        if(x >0){
            s-=x;
        }else if(x<0){
            s-=x;
        }
        if(s<0){
            cout << i+1 << "\n";
            return ;
        }
     }
     cout << "Finished" << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();

        
    }
}


