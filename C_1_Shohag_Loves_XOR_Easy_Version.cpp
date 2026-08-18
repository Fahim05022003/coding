#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t, n,m;
    cin >> t;
    while(t--)
    {
        cin>>n>>m;
        int c=0;
        for(int i=1;i<=m;i++)
        {
            if(n==i)
            continue;
            else
            {
                int y=n^i;
                if(n%y==0 || i%y==0)
                c++;
            }
        }
        cout<<c<<endl;
    }
}
