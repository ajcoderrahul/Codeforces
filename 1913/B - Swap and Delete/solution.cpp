#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        string s;
        cin>> s;
        int n = s.size();
        int count0 = 0,count1 = 0;
 
        for (int i = 0; i < n; i++)
        {
            if(s[i] == '0'){
                count0++;
            }
            if(s[i] == '1'){
                count1++;
            }
        }
        int count = 0;
        for(int i = 0;i <n;i++){
            if(s[i]=='0' && count1 > 0){
                count1--;
                count++;
            }else if(s[i]=='1' && count0 > 0){
                count0--;
                count++;
            }else{
                break;
            }
        }
        cout<<n-count<<endl;
        
    }
    
}