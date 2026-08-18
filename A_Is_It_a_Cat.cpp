#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,ans=true;
        cin>>n;
        string s;
        cin>>s;
        for(int i=0;i<s.length()-1;i++)
        {
            if((s[i]=='m' || s[i]=='M'))
            if(s[i+1]=='e' || s[i+1]=='E' || s[i+1]=='m' || s[i+1]=='M')
            ans=true;
            else
            ans=false;
             if((s[i]=='e' || s[i]=='E'))
            if(s[i+1]=='o' || s[i+1]=='O'|| s[i+1]=='e' || s[i+1]=='E')
            ans=true;
            else
            ans=false;
             if((s[i]=='o' || s[i]=='O'))
            if(s[i+1]=='w' || s[i+1]=='W' || s[i+1]=='o' || s[i+1]=='O')
            ans=;
             if((s[i]=='w' || s[i]=='W'))
            if(s[i+1]=='w' || s[i+1]=='W' )
            ans=false;
        }
        if(ans)
        cout<<"YES"<<endl;
        else
        cout<<"NO"<<endl;
    }
}