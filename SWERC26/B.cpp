#include <bits/stdc++.h>

using namespace std;


int T = 0;
int P[100000];
bool visited[100000];

void sieve(){ 
	for(int i=1; i<100000; i+=2) visited[i] = false;
	for(int i=2; i<100000; i+=2) visited[i] = true;
	P[T++] = 2;
	for(int i = 3; i<100000; i+=2){
		if(visited[i])continue;
		P[T++] = i;
		for(int j=i; j<100000; j+=i){
			visited[j] = true;
		}
	}
}

int smallest_divisor(int n){
	if(n == 1) return 1;
	for(int i=0; i<T; ++i){
		if(n % P[i] == 0) return P[i];
	}
	return n;
}

int main(){
	sieve();
	int K, n; cin >> K;
	for(int k=0; k<K; ++k){
		cin >> n;
		cout << n / smallest_divisor(n) << '\n';
	}
}
