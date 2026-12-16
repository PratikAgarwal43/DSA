#include <bits/stdc++.h>
using namespace std;

int main() {
	int N,S;
	cin >> N >> S;
	int count = 0;
	while((N*4) < S){
	    S-=5;
	    N-=1;
	    count++;
	}
	cout << count;
	return 0;
}
