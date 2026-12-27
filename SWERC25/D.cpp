#include<bits/stdc++.h>
using namespace std;

int A[1001];

int main(){
	int N, a;
	while(cin >> N){
		for(int i=0; i<=N; ++i) A[i] = 0;
		for(int i=0; i<N; ++i){
			cin >> a;
			++A[a];
		}
		int remove = 0;
		for(int i=0; i<=N; ++i){
			if(A[i] > i) 
				remove += (A[i]-i);
			else if(A[i] < i)
				remove += A[i];
		}
		cout << remove << '\n';
	}
}
