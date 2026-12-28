#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	vector<int> ans(3);
	for(int i = 0 ; i < 3 ; i++){
	    cin >> ans[i];
	}
	sort(ans.begin(),ans.end());
	cout << ans[1];
	return 0;

}
