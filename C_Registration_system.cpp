#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n;
        cin>>n;
        string s[n];
        int i,j;
        for(i=0;i<n;i++)
        {
            cin>>s[i];
        }
        for(i=0;i<n;i++)
        {
            int c=0;
            for(j=0;j<i;j++)
            {
                if(s[i]==s[j])
                c++;
            }
            if(c==0)
            cout<<"OK"<<endl;
            else
            cout<<s[i]<<c<<endl;
        }
    }
}