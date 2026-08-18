#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,a,b;
        cin>>n>>a>>b;
        string s;
        cin>>s;
        long long x=0,y=0,c=0,mx,mx1;
        for(int j=0;j<20;j++)
        {
            for(int i=0;i<s.length();i++)
            {
                if(s[i]=='N')
                y++;
                else if(s[i]=='S')
                y--;
                else if(s[i]=='E')
                x++;
                else
                x--;
                if(x==a && y==b)
                break;
            }
            if(x==a && y==b)
            break; 
        }
        if(x==a && y==b)
        cout<<"YES"<<endl;
        else 
        cout<<"NO"<<endl;
    }
}