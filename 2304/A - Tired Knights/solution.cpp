#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<int>a(n);
        for(int i =0;i<n;i++){
            cin>>a[i];
        }
        int maxi = max(a[0]-1,a[n-1]-1);
        for (int i = 1; i < n-1; i++)
        {
            maxi = max(maxi,a[i]-2);
        }
        cout<<maxi<<endl;
    }
    
}