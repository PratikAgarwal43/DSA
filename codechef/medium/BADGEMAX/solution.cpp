#include <bits/stdc++.h>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    long long t;
    cin >> t;
    while (t--) {

        int n;
        cin >> n;
        std::vector < int > nums(n);
        for (int i = 0; i < n; i++) {
            cin >> nums[i];
        }
        unordered_map < int, int > freq;
        for (auto i: nums) {
            freq[i]++;
        }
        int count = 0;
        int count1 = 0;
        for (auto i: freq) {
            if (i.second == 1) {
                count1++;
            }
            else {
                count += i.second;
            }
        }
        if (count1 >= 2) {
            count += 2;
        } else if (count1 == 1) {
            count++;
        }
        cout << count << '\n';

    }
    return 0;
}