#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;
    
    vector<int> a(n);  // Use vector instead of array
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    int sum = 0, ans = 0;
    for (int i = 0; i < n; i++) {
        ans += (a[i] / 2);  // Count full pairs (half seats)
        sum += (a[i] % 2);  // Count remaining odd passengers
    }
    
    int restseat = m - ans;  // Remaining seats after half seats
    
    // If the rest of the seats can accommodate all remaining passengers:
    if (restseat >= sum) {
        cout << ans * 2 + sum << endl;  // All odd passengers can sit
    } else {
        // Not enough seats for all, the rest should sit in remaining seats
        cout << ans * 2 + restseat << endl;
    }
}
