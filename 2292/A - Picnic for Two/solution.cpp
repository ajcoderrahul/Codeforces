#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int l,a,s;
        cin>>l>>a>>s;
        int x = gcd(l,a);
        int y = gcd(l,s);
        int common = gcd(x,y);
        int ans = common*l / (x*y);
        cout<<ans<<endl;
        
    }
    
}