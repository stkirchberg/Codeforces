#include <bits/stdc++.h>
using namespace std;
#define ll long long

int d[1005],p[1005],x[1005],v[1005],q[1005];

int main(){
  int t;cin>>t;
  while(t--){
    ll a,b;cin>>a>>b;
    if(a==b){cout<<"0\n";continue;}
    if(__gcd(a,b)==1){cout<<"1\n"<<b-a<<"\n";continue;}
    ll c=a+1;
    int o=0;
    while(c<b&&o<20000){
      if(__gcd(c,a)==1&&__gcd(c,b)==1)break;
      c++;o++;
    }
    if(c<b&&__gcd(c,a)==1&&__gcd(c,b)==1){
      cout<<"2\n"<<c-a<<" "<<b-c<<"\n";
      continue;
    }
    memset(v,0,sizeof v);
    int h=0,r=0;
    q[r++]=0;v[0]=1;d[0]=0;p[0]=-1;
    int f=-1;
    while(h<r){
      int u=q[h++];
      ll now=a+u;
      if(__gcd(now,b)==1){f=u;break;}
      if(d[u]>14)continue;
      for(int i=1;i<=40;i++){
        if(u+i>1000)break;
        if(__gcd(now,(ll)i)!=1)continue;
        if(v[u+i])continue;
        if(a+u+i>b)continue;
        v[u+i]=1;d[u+i]=d[u]+1;p[u+i]=u;x[u+i]=i;q[r++]=u+i;
      }
    }
    vector<int> s;
    ll now=a+f;
    if(now<b)s.push_back(b-now);
    while(f>0){s.push_back(x[f]);f=p[f];}
    reverse(s.begin(),s.end());
    cout<<s.size()<<"\n";
    for(int i=0;i<(int)s.size();i++)cout<<s[i]<<" \n"[i+1==(int)s.size()];
  }
}