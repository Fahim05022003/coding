#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t, n;
    cin >> t;
    while(t--)
    {
        cin >> n;
        string s;
        cin>>s;
        char mx=s[0],mn=s[0],mxidx=0,mnidx=0;
        for(int i=1;i<n;i++)
        {
            if(s[i]>mx)
            {mx=s[i];mxidx=i}
            if(s[i]<mn)
            {mn=s[i];mnidx=i}
        }
        if(mxidx==mnidx)
        cout<<string<<endl;
        else
        {
            
        }
    }
}