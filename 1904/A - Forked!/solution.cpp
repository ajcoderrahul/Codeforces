#include<bits/stdc++.h>
using namespace std;
int dx[4] = {-1,1,-1,1}, dy[4] = {-1,-1,1,1};
int  main(){
    int t;
    cin>>t;
    while (t--)
    {
        long long a,b,kingx,kingy,queenx,queeny;
        cin>>a>>b>>kingx>>kingy>>queenx>>queeny;
        set<pair<int,int>>king_hit,queen_hit;
        for (int i = 0; i < 4; i++)
        {
            king_hit.insert({kingx+dx[i]*a,kingy+dy[i]*b});
            king_hit.insert({kingx+dx[i]*b,kingy+dy[i]*a});
            queen_hit.insert({queenx+dx[i]*a,queeny+dy[i]*b});
            queen_hit.insert({queenx+dx[i]*b,queeny+dy[i]*a});
 
 
        }
        int ans = 0;
        for(auto x : king_hit){
            if(queen_hit.find(x) != queen_hit.end()){
                ans++;
            }
        }
        cout<<ans<<endl;
    }
    
}