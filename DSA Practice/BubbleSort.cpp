#include<bits/stdc++.h>
using namespace std;
void BubbleSort(int a[],int n)
{
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                swap(a[j],a[j+1]);  
            }
        }
    }
}
int main ()
{
    int a[100],n;
    cin>>n;
    vector<int> v;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        v.push_back(x);  
    }
    BubbleSort(v.data(),n);
    cout<<"Sorted array: ";
    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    return 0;
}