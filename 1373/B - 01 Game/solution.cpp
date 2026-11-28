#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        string s;
        cin>>s;
        int n = s.size();
        int countz =0,counto = 0;
        for (int i = 0; i < n; i++)
        {
            if(s[i] == '0'){
                countz++;
            }
            else{
                counto++;
            }
        }
        int ans = min(countz,counto);
        
        if(ans % 2 != 0){
            cout<<"DA
";
        }else{
            cout<<"NET
";
        }
    }
    
}