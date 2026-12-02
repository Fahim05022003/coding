#include<bits/stdc++.h>
using namespace std;
void SelectionSort(int a[], int n)
{
    int i,j,item;
    for( i=1;i<n;i++)
    {
        item=a[i];
        j=i-1;
        while(j>=0 && a[j]>item)
        {
            a[j+1]=a[j];
            j=j-1;
        }
        a[j+1]=item;
    }
}
int main ()
{
    int a[100], n;
    cin>>n;
    vector<int>v;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        v.push_back(x);
    }
    SelectionSort(v.data() , n);
    cout<<"Sorted Array : ";
    for(int i=0;i<n;i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}