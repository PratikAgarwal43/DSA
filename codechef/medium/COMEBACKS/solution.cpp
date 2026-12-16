#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    long long t;
    cin >> t;
    while (t--) {
    int n ;
    cin>> n;
    vector<int> nums(n);
    for (int i= 0 ; i<n; i++){
        cin >> nums[i];
    }
    unordered_map<int , int> freq;
    int count =0;
    for (int i = 0; i<n; i++){
        if (i>0 && nums[i]!=nums[i-1] && freq.find(nums[i])!=freq.end()){
            count++;
        }
        freq[nums[i]]++;
    }
    cout << count << '\n';

    }
    return 0;
}