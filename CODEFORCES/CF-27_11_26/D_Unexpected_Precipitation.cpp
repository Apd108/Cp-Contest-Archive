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
    ll n;
    cin >> n;
    vll l(n),r(n);
    for(auto &x:l) cin >> x;
    for(auto &x:r) cin >> x;
    ll s1=l[0],s2=r[0];
    ll at_l=0;   //0 for sunny-for my reference coz of my goldfish memory ... nvm
    for(int i=1;i<n;i++){
        if(l[i]==r[i]){
            at_l=at_l==0 ? 1 : 0;
        }
        if(!at_l){
            if(r[i]>l[i]) at_l=1;
            s1+=max(r[i],l[i]);
            s2+=min(r[i],l[i]);
        }
        else{
            if(r[i]>l[i]) at_l=0;
            s2+=max(r[i],l[i]);
            s1+=min(r[i],l[i]);
        }
    }
    if(s1>s2) cout << "Sunny" << nl;
    else if(s1==s2) cout << "Draw" << nl;
    else cout << "Aubrey" << nl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t=1;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}