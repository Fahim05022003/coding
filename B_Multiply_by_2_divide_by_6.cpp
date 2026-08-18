#include<bits/stdc++.h>
using namespace std;


int main()
{
    long long t, n;
    cin >> t;
    while(t--){
        cin >> n;
        int ans = 0;
        while(n > 1){
            if(n%6 == 0)
                n /= 6;
            else if(n%3 == 0)
                n *= 2;
            else{
                ans = -1;
                break;
            }
            ans++;
        }
        cout << ans << '\n';
    }
}