#include<bits/stdc++.h>
using namespace std;
void solve()
{
        int n;
        cin>>n;
        int a[n],e=0,o=0;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
            if(a[i]%2==0)
            e++;
            else
            o++;
        }
        if(e%2==0)
        cout<<"YES"<<endl;
        else
        {
            sort(a,a+n);
            for(int i=1;i<n;i++)
            {
                if(a[i]-a[i-1]==1)
                {
                    cout<<"YES"<<endl;
                    return;
                }
            }
            cout<<"NO"<<endl;
        }
}
int main ()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
}