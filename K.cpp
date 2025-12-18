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
    int n;
    cin >> n ;
    vector<ll>a(n);
    ll tot=0;
    for (int i = 0; i < n; i++) {
        cin>>a[i];
        tot+=a[i];
    }
    if (tot%2) {
        cout<<"-1\n";
        return;
    }
    ll d =tot/2;
    vector<ll> b(2*n);
    for (int i=0;i<2*n;i++) b[i]=a[i%n];
    int r = 0;
    ll sum = 0;
    for (int l =0; l< n;l++){
        if (r < l) r = l;
        while (r<l+n && sum<d) {
            sum+=b[r];
            r++;
        }
        if (sum==d) {
            int le=r-l;
            if (le>=2&&le<=n-2) {
                int i=l+1;
                int j=(r%n)+1;
                cout<< i <<" "<< j<<"\n";
                return;
            }
        }
        sum=b[l];
    }
    cout << "-1\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();

        
    }
}


