#include<bits/stdc++.h>
using namespace std;
int BinarySearch(int b[], int n, int x)
{
    int lw=0,high=n-1;
    while(lw<=high)
    {
        int mid=(lw+high)/2;
        if(b[mid]==x)
        return mid+1;
        if(b[mid]<x)
        lw=mid+1;
        else 
        high=mid-1;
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
    int result=BinarySearch(a,n,x);
    if(result==-1)
    {
        cout<<"Element not found";
    }
    else
    {
        cout<<"Element found at index "<<result;
    }
}