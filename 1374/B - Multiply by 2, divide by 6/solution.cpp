#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        long long n;
        cin>>n;
        long long count = 0;
        
        if(n == 1){
            count = 0;
        } else{  
        
        if(n%3 != 0){
            count= -1;
        }else{
            while (n% 3 == 0)
            {
                if(n%6==0){
                n /= 6;
                
                }else{
                    n*=2;
                }
                count++;
                
            }
            
            if(n != 1){
                count = -1;
            }
         
        }
    }
        cout<<count<<endl;
    }
    
}