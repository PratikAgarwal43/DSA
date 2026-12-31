#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (n <= 1) {
            cout << -1 << '\n';
            continue;
        }

        unordered_set<long long> seen;
        seen.reserve(n * 2);
        long long dup = -1;
        bool found = false;

        for (int i = 0; i < n; i++) {
            if (seen.find(a[i]) != seen.end()) {
                dup = a[i];
                found = true;
                break;
            }
            seen.insert(a[i]);
        }

        if (found) {
            cout << 2 << '\n' << dup << ' ' << dup << '\n';
        } else {
            cout << -1 << '\n';
        }
    }

    return 0;
}