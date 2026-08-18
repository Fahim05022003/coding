#include<bits/stdc++.h>
using namespace std;

int main ()
{
    int t;
    cin >> t;

    while(t--)
    {
        int n;
        cin >> n;
        int a[n], sum = 0, mi = 0;
        for(int i = 0; i < n; i++){
            cin >> a[i];
            sum += a[i];
            if(a[i] < 0) mi = 1;
        } 
        
        if(!mi){
            cout << sum-4 << endl;
            continue;
        }
        
        int yes = 0;
        for(int i = 1; i < n; i++){
            if(a[i] < 0 && a[i-1] < 0){
                yes = 1;
                break;
            }
        }
        
        if(yes)
            cout << sum+4 << endl;
        else
            cout << sum << endl;
    }
}