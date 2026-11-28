#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main ()
{
    ll t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        ll min =abs(a[0]-1);
        for(int i=1;i<n;i++)
        {
            min=gcd(min,abs(a[i]-(i+1)));  
        }
        cout<<min<<endl;
    }
    
}