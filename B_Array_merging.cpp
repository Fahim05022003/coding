#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n), b(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++) cin >> b[i];

    // Maps to store the maximum streak of each number in a and b
    map<ll, int> max_a, max_b;

    // Find max streaks in array a
    int current_streak = 1;
    max_a[a[0]] = 1;
    for(int i = 1; i < n; i++) {
        if(a[i] == a[i-1]) {
            current_streak++;
        } else {
            current_streak = 1;
        }
        max_a[a[i]] = max(max_a[a[i]], current_streak);
    }

    // Find max streaks in array b
    current_streak = 1;
    max_b[b[0]] = 1;
    for(int i = 1; i < n; i++) {
        if(b[i] == b[i-1]) {
            current_streak++;
        } else {
            current_streak = 1;
        }
        max_b[b[i]] = max(max_b[b[i]], current_streak);
    }

    // Find the maximum combined streak across all unique values
    int ans = 0;
    // Check all unique elements found in a
    for(auto const& [val, streak] : max_a) {
        int total = streak + max_b[val]; // max_b[val] will be 0 if val is not in b
        ans = max(ans, total);
    }
    // Check elements that are only in b
    for(auto const& [val, streak] : max_b) {
        int total = streak + max_a[val]; // max_a[val] will be 0 if val is not in a
        ans = max(ans, total);
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}