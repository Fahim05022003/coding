#include<bits/stdc++.h>
using namespace std;
int SelectSort(int a[], int n)
{
    int i,j,min_ind;
    for(i=0;i<n-1;i++)
    {
        min_ind=i;
        for(int j=i+1;j<n;j++)
        {
            if(a[j]<a[min_ind])
            min_ind=j;
        }
        swap(a[i],a[min_ind]);
    }
}
int main ()
{
    int n,a[100];
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    SelectSort(a,n);
    cout<<"Sorted array: ";
    for(int i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
}