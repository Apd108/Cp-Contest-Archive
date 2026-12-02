#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vll = vector<ll>;
using pll = pair<ll, ll>;

#define pb push_back
#define pp pop_back()
#define ff first
#define ss second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define rev(x) reverse(all(x))
#define sz(x) (ll)(x).size()
#define maxe(x) *max_element(all(x))
#define mine(x) *min_element(all(x))
#define occ(x, v) (ll)count(all(x), v)
#define uniq(x) (x).erase(unique(all(x)), (x).end())
#define acc(x) accumulate(all(x), 0LL)
#define psum(a, p) partial_sum(all(a), (p).begin() + 1)
#define lb(x, v) (ll)(lower_bound(all(x), v) - (x).begin())
#define ub(x, v) (ll)(upper_bound(all(x), v) - (x).begin())
#define nl '\n'

const ll MOD = 1e9 + 7;
const ll INF = 1e18;

void yes() { cout << "YES\n"; }
void no() { cout << "NO\n"; }
ll ceil_div(ll a, ll b) { return (a + b - 1) / b; }

void solve() {
    int n,m;
    cin >> n >> m;
    vector<char>r1(n),r3(m);
    for(char &x:r1) cin >> x;
    for(char &x:r3) cin >> x;    
    ll p1=0,p2=0,p3=0;
    int q;
    cin >> q;
    while(q--){
        string r,d;
        ll x;
        cin >> r >> x >> d;
        int dir=(d=="C" ? 1 : -1);
        for(int i=0;i<x;i++){
            int r2=1;
            if(r=="R1"){
                p1+=dir;
                if(p1>=n) p1=0;
                if(p1<0) p1=n-1;
                r2=2;
            }
            for(int i=0;i<r2;i++){
                p2+=dir;
                if(p2>=10) p2=0;
                if(p2<0) p2=9;
                if(p2==2 || p2==6){
                    p3+=1;
                    if(p3>=m) p3=0;
                }
                else if(p2==3){
                    p3+=2;
                    if(p3>=m) p3-=m;
                }
                else if(p2==4){
                    p3-=1;
                    if(p3<0) p3=m-1;
                }
                else if(p2==9){
                    p3-=2;
                    if(p3<0) p3+=m;
                }
            }
        }
    }
    cout << r1[p1] << " " << p2 << " " << r3[p3] << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}