#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    long long t;
    cin >> t;
    while (t--) {
        int n, s;
        cin >> n >> s;
        std::vector < int > d(n);
        vector < int > a(n);
        for (int i = 0; i < n; i++) {
            cin >> d[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        long long fast_used = 0;
        bool possible = true;
        for (int i = 0; i < n; ++i) {
            long long available_tokens = d[i] + 2 * fast_used;
            if (available_tokens < a[i]) {
                long long deficit = a[i] - available_tokens;
                long long add_fast = (deficit + 1) / 2;
                fast_used += add_fast;
                if (fast_used > d[i]) {
                    possible = false;
                    break;
                }
            }
        }

        if (!possible) {
            cout << -1 << '\n';
        } else {
            cout << s + 4 * fast_used << '\n';
        }

    }
    return 0;
}