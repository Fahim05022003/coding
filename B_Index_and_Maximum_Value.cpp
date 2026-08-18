#include<bits/stdc++.h>
using namespace std;
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,m;
        cin>>n>>m;
        long long a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        long long x=*max_element(a,a+n);
        while(m--)
        {
            long long l,r;
            char c;
            cin>>c>>l>>r;
            if(c=='+')
            {
                if(x>=l&&x<=r)
                x++;
            }
            else
            {
                if(x>=l&&x<=r)
                x--;
            }
            cout<<x<<" ";
        }
        cout<<endl;
    }
}