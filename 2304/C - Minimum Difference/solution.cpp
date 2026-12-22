#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        long long n,s;
        cin>>n>>s;
        long long pos = (n*(n+1))/2;
        if(pos>s){
            cout<<-1<<endl;
            continue;
        }
        long long rem = s-pos;
        long long q = rem/n;
        long long r = rem%n;
        vector<int>ans(n);
        
 
        for(long long i = 0;i<n;i++){
            ans[i] = (i+1)+q;
        }
        for (int i = n-1; i >= n-r; i--)
        {
            ans[i]++;
        }
        for (int i = 0; i < n; i++)
        {
            cout<<ans[i]<<" ";
        }
        cout<<endl;
    }
    
}