#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        ll c[105]={};
        for(ll i=0;i<n;i++){
            ll x;
            cin>>x;
            c[x]++;
        }
        ll h=0,a=0;
        for(ll v=0;v<=n;v++){
            h+=c[v];
            if(c[v]==0||h<k) break;
            h-=k;
            a++;
        }
        cout<<a<<endl;
    }
    return 0;
}