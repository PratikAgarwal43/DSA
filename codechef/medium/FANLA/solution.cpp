#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int n;
    cin >> n;
    vector < int > num(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> num[i];
    }
    unordered_map < int, int > first;
    unordered_map < int, int > last;
    for (int i = 1; i <= n; i++) {
        if (first.find(num[i]) == first.end()) {
            first[num[i]] = i;
        }
    }
    for (int i = n; i > 0; i--) {
        if (last.find(num[i]) == last.end()) {
            last[num[i]] = i;
        }
    }
    long long sum = 0;
    for (auto i: first) {
        sum += (last[i.first] - i.second);
    }
    cout << sum;

}