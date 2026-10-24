#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ll t;cin>>t;
    while(t--){
        ll n;cin>>n;
        ll m=2e9,x;
        for(ll i=0;i<n;i++){
            cin>>x;
            if(x<m)m=x;
        }
        if(m<n)cout<<n<<endl;
        else cout<<0<<endl;
    }
}