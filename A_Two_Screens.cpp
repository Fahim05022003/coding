#include<bits/stdc++.h>
using namespace std;
int main ()
{
    
    int t;
    cin>>t;
    while(t--)
    {
        string s,t;
        cin>>s>>t;
        int l1=s.length();
        int l2=t.length();
        int x=min(l1,l2);
        int c=0;
        for(int i=0;i<x;i++)
        {
            if(s[i]==t[i])
            c++;
            else
            break;
        }
        if(c>0)
        cout<<l1+l2-c+1<<endl;
        else
        cout<<l1+l2<<endl;
    }
}