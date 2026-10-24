#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll t;cin>>t;
    while(t--){
        ll n,m;
        cin>>n>>m;
        vector<vector<ll>> g(n+1);
        for(ll i=1;i<n;i++){
            ll x,y;cin>>x>>y;
            g[x].push_back(y);
            g[y].push_back(x);
        }
        vector<ll> p(n+1),d(n+1);
        vector<ll> q;q.push_back(1);
        p[1]=0;
        for(ll i=0;i<(ll)q.size();i++){
            ll u=q[i];
            for(ll v:g[u]) if(v!=p[u]){
                p[v]=u;
                d[v]=d[u]+1;
                q.push_back(v);
            }
        }
        vector<ll> h(n+1,-1);
        q.clear();
        q.push_back(n);
        h[n]=0;
        for(ll i=0;i<(ll)q.size();i++){
            ll u=q[i];
            for(ll v:g[u]) if(v!=1&&h[v]<0){
                h[v]=h[u]+1;
                q.push_back(v);
            }
        }
        ll a=d[n];
        while(m--){
            ll v;cin>>v;
            if(h[v]>=0) a=max(a,h[v]+1);
        }
        cout<<a<<endl;
    }
}