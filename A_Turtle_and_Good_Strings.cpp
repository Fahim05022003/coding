#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
        int x=s.length();
        if(s[0]==s[x-1])
        cout<<"NO"<<endl;
        else 
        cout<<"YES"<<endl;
    }
}