#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long t, n;
    cin >> t;
    while(t--)
    {
        cin >> n;
        for(int i=1;i<=n;i++)
        {
            if(i==1)
            cout<<2<<" ";
            else 
            cout<<i+(i-1)<<" ";
        }
        cout<<endl;
    }
}
