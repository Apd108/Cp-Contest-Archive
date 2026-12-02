#include<bits/stdc++.h>
using namespace std;
#define int long long
 
void solve(){
    int k,n,w;
    cin >> k >> n >> w;
    int o;
    o=(k*w*(w+1)/2)-n;
    if(n<k*w*(w+1)/2)
    cout << o;
    else{
      cout << 0;
    }
}
 
int32_t main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}