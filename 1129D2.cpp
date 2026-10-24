
#include <bits/stdc++.h>
using namespace std;
#define ll long long

const ll MOD=998244353;
unordered_map<ll,ll> memo;
ll kval[64];
bool used[64];

ll H(ll x){
    if(x<5) return 0;
    int a=63-__builtin_clzll((unsigned long long)x);
    while((1LL<<a)+a-1>x) a--;
    ll p=1LL<<a;
    return p-2+H(x-(p+a-1));
}

ll ar(ll l,ll r){
    if(l>r) return 0;
    ll cnt=r-l+1, s=l+r;
    if(cnt%2==0) cnt/=2;
    else s/=2;
    return (cnt%MOD)*(s%MOD)%MOD;
}

ll G(ll n){
    if(n<=0) return 0;
    if(n==1) return 4;

    auto it=memo.find(n);
    if(it!=memo.end()) return it->second;

    int a=63-__builtin_clzll((unsigned long long)(n+2));
    ll p=1LL<<a;
    ll q=n-(p-2);

    if(!used[a]){
        kval[a]=H(p+1);
        used[a]=1;
    }

    ll k=kval[a], u=min(q,k);
    ll ans=(G(p-3)+G(u))%MOD;
    ans=(ans+((u+1)%MOD)*(a+1))%MOD;

    if(q>k){
        ll cnt=q-k;
        ll z=(cnt%MOD)*((p+a+2)%MOD)%MOD;
        z=(z-ar(k+1,q)+MOD)%MOD;
        ans=(ans+z)%MOD;
    }

    memo[n]=ans;
    return ans;
}

ll pref(ll n){
    if(n<=0) return 0;
    return (G(n-1)-n%MOD+2+MOD)%MOD;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    memo.max_load_factor(0.7);
    memo.reserve(1<<20);

    int t;
    cin>>t;
    while(t--){
        ll l,r;
        cin>>l>>r;
        cout<<(pref(r)-pref(l-1)+MOD)%MOD<<'\n';
    }
}
