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
    ll n,k;
    cin >> n >> k;
    string s;
    cin >> s;
    ll l=-1,w=-1,w2=-1;
    for(int i=0;i<n;i++){
        if(s[i]=='l') l=i;
        if(i<n-1 && s[i]=='w') w2=i;
    }   
    for(int i=0;i<l;i++){
        if(s[i]=='w') w=i;
    }
    ll cnt_o=0,o_w=0,o_l=0,o_w2=0;
    for(int i=0;i<n-2;i++){
        if(s[i]=='o'){
            cnt_o++;
            if(i<w) o_w++;
            if(i<l-1) o_l++;
            if(i<w2) o_w2++;
        }
    }
    ll ans=0;
    if(w!=-1) ans=max(ans,min(w,o_w+k));
    if(l>=2 && k>=1) ans=max(ans,min(l-1,o_l+k-1));
    if(w2!=-1 && k>=1) ans=max(ans,min(w2,o_w2+k-1));
    if(k>=2) ans=max(ans,min(n-2,cnt_o+k-2));
    if(ans) cout << ans+2 << nl;
    else cout << 0 << nl;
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