#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
        }

        long long mx = LLONG_MIN, mn = LLONG_MAX;
        for (int i = 0; i < n; ++i) {
            mx = max(mx, a[i]);
            mn = min(mn, a[i]);
        }

        long long ans = max(mx-a[0], a[n-1]-mn);
        for (int i = 0; i < n - 1; ++i) {
            ans = max(ans, a[i] - a[i + 1]);
        }
        ans= max(ans, a[n - 1] - a[0]);
       

        cout << ans << '\n';
    }

    return 0;
}