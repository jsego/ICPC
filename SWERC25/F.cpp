#include <bits/stdc++.h>

using namespace std;

long long gcd(long long a, long long b){
  if(b == 0) return a;
  return gcd(b, a%b);
}

int N;
long long A[101];

int main(){
  int T; cin >> T;
  for(int t=0; t<T; ++t){
    cin >> N;
    for(int i=0; i<N; ++i) cin >> A[i];
    long long res = -1, curr;
    for(int i=1; i<N; ++i){
      if(A[i-1] > A[i]){
        res = max(res, max(A[i], A[i-1]/(A[i]-1)));
      }
      else{
        curr = gcd(A[i-1], A[i]);
        res = max(res, max(A[i-1]/curr, max(A[i]/curr, curr)));
      }
    }
    cout << res << '\n';
  }
}
