//... ongoing

#include<bits/stdc++.h>

using namespace std;

int pre[5000]; // save num before
int post[5000]; // save num after
bool visited[5000];
int total;
int res[5000];

void DFS(int n){
  if(visited[n]) return;
  visited[n] = true;
  res[total++] = n;
  DFS(post[n]);
}

int main(){
	int T, N, M; cin >>T;
	for(int t=0; t<T; ++t){
		cin >> N >> M;
		int max_num = ((N*M)>>1);
		
		// reset vars
		total = 0;
		for(int i=0; i<=max_num; ++i){
			pre[i] = post[i] = res[i] = 0;
			visited[i] = false;
		}
		visited[0] = true;
		
		// read input and save roots, pre-/post-order
		set<int> roots;
		for(int i=0; i<N; ++i){
			vector<int> nums(M);
			for(int j=0; j<M; ++j) cin >> nums[j];
			for(int j=1; j+1<M; ++j){
				pre[nums[j]] = nums[j-1];
				post[nums[j]] = nums[j+1];
			}
			roots.insert(nums[0]);
			if(M>1){
				post[nums[0]] = nums[1];
				pre[nums[M-1]] = nums[M-2];
			}
		}
		for(auto r : roots){
			if(visited[r]) continue;
			DFS(r);
		}
		for(int i=0; i<total; ++i)
			cout << (i?" ":"") << res[i];
		cout << '\n';
	}
}

