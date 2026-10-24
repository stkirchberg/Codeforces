#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll g(ll m){
    if(m<=0) return 0;
    if(m==1) return 4;
    int a=63-__builtin_clzll((unsigned long long)(m+2));
    ll w=(1ll<<a)-2;
    ll x=(a+1)+g(m-w);
    ll y=(a+2)+((1ll<<(a+1))-2-m);
    if(x<y) return x;
    return y;
}

ll f(ll n){
    if(!n) return 0;
    if(n==1) return 1;
    return g(n-1)-1;
}

int main(){
    ios::sync_with_stdio(false);cin.tie(0);
    int t;cin>>t;
    while(t--){
        ll l,r;
        cin>>l>>r;
        ll s=0;
        for(ll i=l;i<=r;i++){
            s+=f(i)%998244353;
            if(s>=998244353) s-=998244353;
        }
        cout<<s<<'\n';
    }
}