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
const int N = 1e5 + 3;
vector<int> adj[N];
class DSU {
    vector<int> parent;
    vector<int> rank;
public:
    DSU(int n) : parent(n), rank(n, 1) {
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }
    int findUparent(int node) {
        if (parent[node] == node) return node;
        return parent[node] = findUparent(parent[node]);
    }
    void unionByRank(int u, int v) {
        int pu = findUparent(u);
        int pv = findUparent(v);
        if (pu == pv) return;

        if (rank[pu] < rank[pv]) {
            parent[pu] = pv;
        } else if (rank[pu] > rank[pv]) {
            parent[pv] = pu;
        } else {
            parent[pv] = pu;
            rank[pu]++;
        }
    }
    bool connected(int u, int v) {
        return findUparent(u) == findUparent(v);
    }
};
void Run(){
    string s;
    cin >> s;
    int n ;
    cin >> n  ; 
    set<int> nodes;
    DSU ds(N);
    for(int i = 0 ; i <n ; i++){
        int l , r;
        cin >> l >> r;
        ds.unionByRank(l,r);
        nodes.insert(l);
        nodes.insert(r);
    }
    int nm  = nodes.size();
    vector<int> vis(nm,0);
    unordered_map<int,set<int> > mp;
    
    for(int node : nodes){
        int par = ds.findUparent(node);
        //cout << node << par << endl;
        if(par!=node){
            mp[par].insert(node);
        }
    }
    for(auto e : mp){
        vector<int> temp ;
        temp.push_back(e.first);
        for(auto p : e.second){
            temp.push_back(p);
        }
        sort(temp.begin(),temp.end());
        vector<char> rr;
        for(int e : temp){
            rr.push_back(s[e]);
        }
        sort(rr.begin(),rr.end());
        int jj = rr.size();
        int j = 0 ; 
        for(int tt : temp){
            s[tt] = rr[j];
            j++;
        }
    }
    cout << s << endl;    
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T=1; //cin >> T;


    for(int tc=1;tc<=T;tc++) {
        Run();

        
    }
}


