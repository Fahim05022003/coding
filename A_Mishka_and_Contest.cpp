#include<bits/stdc++.h>
using namespace std;


int main()
{
    long long n, k;
    
    cin >> n >> k;
    int a[n], l = 0, r = n-1, ans = 0;

    for(int i = 0; i < n; i++) 
        cin >> a[i];
    
    while(n--){
        if(a[l] <= k)
            l++;
        else if(a[r] <= k)
            r--;
        else
            break;
        ans++;
    }
    cout << ans << '\n';
    return 0;
}