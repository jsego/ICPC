//#include <bits/stdc++.h>
#include<iostream>

using namespace std;

#define MAX_PARTICIPANTS 100005

long long H[MAX_PARTICIPANTS];
long long R[MAX_PARTICIPANTS];
int idxs[MAX_PARTICIPANTS];
long long location[MAX_PARTICIPANTS];


int main(){
	int T; cin >> T;
	for(int t = 0; t < T; ++t){
		int N; cin >> N;
		for(int i=0; i<N; ++i) cin >> H[i];
		for(int i=0; i<N; ++i) cin >> R[i];
		//long long max_right = 2*R[0];
		long long max_right = 0, max_pos, new_pos, prev_loc;
		bool tallest;
		int total = 0, idx;
		//idxs[total] = 0;
		//location[total++] = R[0];
		for(int i=0; i<N; ++i){
			tallest = true;
			max_pos = R[i]; // maximum position for current participant
			for(int j=total-1; j>=0; --j){
				idx = idxs[j];
				if(H[idx] > H[i]){ // taller previous participant, stop!
					new_pos = location[idx] + R[i];
					max_pos = max(max_pos, new_pos);
					tallest = false;
					idxs[j+1] = i;
					total = j+2;
					break;
				}
				// else, previous participant is smaller, all have diff heights
				new_pos = location[idx] + R[idx];
				max_pos = max(max_pos, new_pos);
			}
			if(tallest){total = 1; idxs[0] = i;}
			location[i] = max_pos;
			max_right = max(max_right, max_pos + R[i]);
		}
		//for(int i=0; i<N; ++i) cout << location[i] << " "; cout << endl;
		cout << max_right << '\n';
	}
}
