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
      int n; 
      cin >> n ;
      vector<ll>x(n),y(n);
      for(int i=0;i<n;i++) cin>>x[i]>>y[i]; 
      dd ress = 0.0; 
      int tot=1<<n; 
      for(int msk=0; msk<tot; ++msk){ 
            int cnt=__builtin_popcount(msk); 
            if(cnt<3) continue; 
            ll minx=LLONG_MAX,maxx=LLONG_MIN,miny=LLONG_MAX,maxy=LLONG_MIN; 
            for(int i=0;i<n;i++) {
                    if(msk & (1<<i)){
                       minx=min(minx,x[i]); 
                       maxx=max(maxx,x[i]);
                       miny=min(miny,y[i]); 
                       maxy=max(maxy,y[i]); 
                    } 
            }
            if(minx==maxx || miny==maxy) continue; 
            dd area=(dd)(maxx-minx)*(dd)(maxy-miny); 
            dd dens=(dd)cnt/area; 
            if(dens>ress)
              ress=dens; 
    } 
    cout.setf(std::ios::fixed);
    cout<<setprecision(10)<<ress<<"\n"; 
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();

        
    }
}


