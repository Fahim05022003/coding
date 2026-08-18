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
    int a[n];
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    int x=*max_element(a,a+n);
    int y=*min_element(a,a+n);
    cout<<(x-y)*(n-1)<<endl;
    }
}