#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        string s;
        cin>>s;
        long long ans = 0;
        int n = s.size();
        if(s[n-1] == 'L'){
            cout<<-1<<endl;
            continue;
        }
        for (int i = n; i >= 0; i--)
            {
                if(s[i]=='S'){
                    ans = 2*ans+1;
                }else{
                    ans =ans+ 1;
                }
            }
            cout<<ans<<endl;
        
 
    }
    
}