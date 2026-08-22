#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int c=0,count=0;
        for(int i=0;i<n-2;i++)
        {
            if(s[i]=='.' && s[i+1]=='.' && s[i+2]=='.')
            {
                c++;
                break;
            }
        }
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='.')
            {
                count++;
            }
        }
        if(n==1 && s[0]=='.')
        {
            cout<<1<<endl;
        }
        else if(c>0)
        {
            cout<<2<<endl;      
        }
        else
        {
            cout<<count<<endl;
        }
    }
    
}