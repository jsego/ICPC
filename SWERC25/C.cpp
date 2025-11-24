//... ongoing

#include<bits/stdc++.h>

using namespace std;

vector<int> A[2501];
int pre[5000]; // save num before
int post[5000]; // save num after


int main(){
	int T, N, M; cin >>T;
	for(int t=0; t<T; ++t){
		cin >> N >> M;
		int max_num = ((N*M)>>1), last, num;
		
		for(int i=0; i<=max_num; ++i)
			A[i].clear();
		
		int num;
		for(int i=0; i<N; ++i){
			vector<int> nums(M);
			for(int j=0; j<M; ++j){
				cin >> nums[j];
			}
			A[nums[0]] = nums;
		}
		// todo continue from here
		
	}
}

/*
bool visited[5000];
int total;
int res[5000];

void DFS(int n){
  if(visited[n]) return;
  visited[n] = true;
  if(A[n] == 0){
    //cout << "Leaf: " << n << endl;
    res[total++] = n;
    return;
  }
  //cout << "Edge: " << n << "->" << A[n] << endl;
  res[total++] = n;
  DFS(A[n]);
}

int main(){
  int T, N, M; cin >> T;
  for(int t=0; t<T; ++t){
    cin >> N >> M;
    //cout << "Test: " << t << " N="<<N<<" M="<< M << endl;
    int max_num = ((N * M) >> 1), last, num;
    
    // reset values
    for(int i=1; i<=max_num; ++i){
      A[i] = IN[i] = 0;
      visited[i] = false;
    }
    for(int i=0; i<N*M; ++i) res[i] = 0;
    total = 0;
    
    // read the tuples
    for(int n=0; n<N; ++n){
      cin >> last;
      for(int m=1; m<M; ++m){
        cin >> num;
        //cout << "Reading edge: " << last<<"=>"<<num<<endl;
        ++IN[num];
        A[last] = num;
        last = num;
      }
    }
    // compute partial solutions for each root
    for(int root=1; root<=max_num; ++root){
      //if(IN[root] != 0) continue;
      if(visited[root]) continue;
      //cout << "Root: " << root << endl;
      DFS(root);
    }
    
    for(int i=total-max_num; i<total; ++i){
      cout <<(i+max_num > total?" ":"") << res[i];
    }
    for(int i=0; i<total; ++i) 
      cout << " " << res[i];
    
    cout << '\n';
  }
}
*/
