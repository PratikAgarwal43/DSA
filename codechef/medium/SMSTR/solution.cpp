#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        int remove_idx = n - 1;
        for (int i = 0; i + 1 < n; i++) {
            if (s[i] > s[i + 1]) {
                remove_idx = i;
                break;
            }
        }

        s.erase(remove_idx, 1);
        cout << s << '\n';
    }
    return 0;
}