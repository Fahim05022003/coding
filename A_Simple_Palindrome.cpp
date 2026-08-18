#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m=0;
        cin>>n;
        string s="aeiou";
        for(int i=0;i<5;i++)
        {
            for(int j=0;j<n/5;j++)
                cout<<s[i];
                
            if(m<n%5)
                cout<<s[m++];
        }
        cout<<endl;
        
    }
}