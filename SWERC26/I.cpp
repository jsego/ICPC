#include <bits/stdc++.h>

using namespace std;

int C[200005][2];
int A[200005];

int main(){
	int N, aux;
	while(cin >> N){
		int start = -1, T=0;
		for(int i=0; i<N; ++i){
			cin >> C[i][0] >> C[i][1];
			if(start == -1 && C[i][1] == 0)
				start = i;
		}
		for(int i=(start+1)%N, pre_i=start, j=1; j<N; ++j, i=(i+1)%N){
			if(C[i][1] == 0)continue;
			if(C[i][1] != C[pre_i][1])
			A[T++] = C[i][1];
			pre_i = i;
		}
		
		bool asc = true;
		if(A[1] < A[0]) asc = false;
		int res = (asc?0:1);
		for(int i=2;i<T;++i){
			if(A[i] > A[i-1]){
				if(!asc) asc = true;
			}
			else if(A[i] < A[i-1]){
				if(asc){
					asc = false;
					++res;
				}
			}
		}
		if(asc) ++res;
		cout << res << '\n';
	}
}
