#include <bits/stdc++.h>

using namespace std;

int C[1<<21];

bool is_ok(int a, int b, int offset){
	if(a+1 == b) return (abs(C[a]-C[b]) == 1);

	int mid = (b+1-a)/2;
	int val = mid + offset;
	
	int l1 = a, r1 = a+mid-1, o1 = offset;
	int l2 = a+mid, r2 = b, o2 = val;
	if(C[a] >= val){
		l1 = a+mid; r1 = b; 
		l2 = a; r2 = a+mid-1; 
	}
		
	for(int i=l1; i <= r1; ++i){
		if(C[i] >= val) return false;
	}
	
	return is_ok(l1, r1, o1) && is_ok(l2, r2, o2);	
}

int main(){
	int T; cin >> T;
	for(int t = 0; t < T; ++t){
		int n, N; cin >> n;
		N = (1<<n);
		for(int i=0; i<N; ++i)
			cin >> C[i];
		cout << (is_ok(0,N-1, 1)?"yes":"no") << '\n';
	}
}
