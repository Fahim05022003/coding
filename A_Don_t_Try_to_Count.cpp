#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int solve()
{
    int n,k;
        cin>>n>>k;
        string s1,s2,s3;
        cin>>s1>>s2;
        int c=0;
        for(int i=0;i<6;i++)
        {
            if(s1.find(s2)!=string::npos)
            {
                cout<<c<<endl;
                return 0;
            }
            c++;
            s1+=s1;
        }
        cout<<"-1"<<endl;
}
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    
}


