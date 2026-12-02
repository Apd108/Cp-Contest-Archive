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
    string s;
    cin >> s;
    ll temp=-1;
    int i=0;int cnt=0;
    for(i=0;i<s.size();i++){
        if(s[i]=='h'){
            temp=i;
            cnt++;
            break;
        }
    }
    for(i=temp+1;i<s.size();i++){
        if(s[i]=='e'){
            temp=i;
            cnt++;
            break;
        }
    }
    int L=1;
    for(i=temp+1;i<s.size();i++){
        if(L>0 && s[i]=='l') L--;
        else if(L==0 && s[i]=='l'){
            temp=i;
            cnt+=2;
            break;
        }
    }
    for(i=temp+1;i<s.size();i++){
        if(s[i]=='o'){
            temp=i;
            cnt++;
            break;
        }
    }
    if(cnt==5) yes();
    else no();
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    {
        solve();
    }
    return 0;
}