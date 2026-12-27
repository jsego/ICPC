#include <bits/stdc++.h>

using namespace std;

int F[200001];

int main(){
  int N, Q;
  while(cin >> N >> Q){
    for(int i=0; i<=N; ++i) F[i] = 0;
    char c;
    for(int i=0; i<N; ++i){
      cin >> c;
      F[i] = (i>0?F[i-1]:0) + (c=='4'?1:0);
    }
    int l, r, x, y, ax, ay, side, fours;
    for(int q=0; q<Q; ++q){
      cin >> l >> r >> x >> y;
      side = (r+1-l);
      ax = abs(x);
      ay = abs(y);
      // check if (x,y) is out of the square 
      if( (ax > side) || (ay > side) ){ cout << "NO\n"; continue;}
      // check if (x,y) is close to a corner
      fours = F[r-1] - (l>1?F[l-2]:0);
      if( (side - ax) + (side - ay) < fours){
        cout << "NO\n";
      }
      else cout << "YES\n";
    }
  }
}
