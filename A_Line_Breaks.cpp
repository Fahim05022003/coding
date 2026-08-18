#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        string s;
        int sum=0,c=0;
        for(int i=0;i<n;i++)
        {
             cin>>s;
             int l=s.length();
             sum+=l;
             if(sum<=m)
             c++;
        }
        cout<<c<<endl;
    }
}