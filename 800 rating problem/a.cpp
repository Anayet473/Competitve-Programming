#include<bits/stdc++.h>
using namespace std;
#define ll long long
int32_t main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t; cin >> t;
    while(t--){
        ll n ,a,b; cin >> n >> a >> b;
        ll x=(n/3);
        ll y=n%3;
        ll ans1=(x*b)+(y*a);
        ll ans2=(x+1)*b;
        ll ans3=n*a;
        cout<<min({ans1,ans2,ans3})<<'\n';
         
    }
      return 0;  
        
    }