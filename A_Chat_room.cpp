#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t=1;
    //cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        string s1="hello";
        int a=0;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]==s1[a])
            a++;
            if(a==5)
            break;
        }
        (a==5)? cout<<"YES":cout<<"NO";
    }
}