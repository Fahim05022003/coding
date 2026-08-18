#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long int n,m,r,c;
        cin>>n>>m>>r>>c;
        long long int cur_pos=(r-1)*m+c;
        long long int rem_pos=(n*m)-cur_pos;
        long long int pass=n-r;
        long long int  ans=pass*m+(rem_pos-pass);
        cout<<ans<<endl;

    }
}