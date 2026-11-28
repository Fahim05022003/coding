#include<bits/stdc++.h>
using namespace std;
int LineSearch(int b[],int n,int x)
{
    for(int i=0;i<n;i++)
    {
        if(b[i]==x)
        {
            return i;
        }
    }
    return -1;
}

int main ()
{
    int n,x,a[100];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cin >> x;
    int result=LineSearch(a,n,x);
    if(result==-1)
    {
        cout<<"Element not found";
    }
    else
    {
        cout<<"Element found at index "<<result;
    }
}