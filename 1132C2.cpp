#include <bits/stdc++.h>
using namespace std;
#define ll long long

int d[420],p[420],x[420],v[420],q[420];

int main(){
    
  int t;cin>>t;

  while(t--){
    ll a,b;cin>>a>>b;
    if(a==b){cout<<"0\n";continue;}
    memset(v,0,sizeof v);
    int h=0,t=0;
    q[t++]=0;v[0]=1;d[0]=0;p[0]=-1;
    int f=-1;
    while(h<t){
      int o=q[h++];
      ll c=a+o;
      if(__gcd(c,b)==1){f=o;break;}
      if(d[o]>13)continue;
      for(int i=1;i<=25;i++){
        if(o+i>=400)break;
        if(__gcd(c,(ll)i)!=1)continue;
        if(v[o+i])continue;
        if(a+o+i>b)continue;
        v[o+i]=1;d[o+i]=d[o]+1;p[o+i]=o;x[o+i]=i;q[t++]=o+i;
      }
    }

    vector<int> s;
    ll c=a+f;
    if(c<b)s.push_back(b-c);
    while(f>0){s.push_back(x[f]);f=p[f];}
    reverse(s.begin(),s.end());
    cout<<s.size()<<"\n";
    for(int i=0;i<s.size();i++)cout<<s[i]<<" \n"[i+1==s.size()];
  }
}