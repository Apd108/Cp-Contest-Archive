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
    vll v(n);
    for(auto &x:v) cin >> x;
    ll s=0;
    ll d=0;
    int turn=1;
    for(int i=0,j=n-1;i<=j;i++,j--){
        if(turn%2){
            if(v[i]>v[j]){
                s+=v[i];
                j++;
            }
            else{
                s+=v[j];
                i--;
            }
        }
        else{
            if(v[i]>v[j]){
                d+=v[i];
                j++;
            }
            else{
                d+=v[j];
                i--;
            }
        }
        turn++;
    }
    cout << s << " " << d;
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