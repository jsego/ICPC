#include <bits/stdc++.h>

using namespace std;

int main(){
	int T; cin >> T;
	for(int t = 0; t < T; ++t){
		int n, r, e; cin >> n;
		vector<pair<string,pair<int,int> > > names(n, make_pair("",make_pair(0,0)));
		vector<int> minimums(n, 0);
		vector<int> maximums(n, 0);
		for(int i=0; i<n; ++i){
			cin >> names[i].first >> r >> e;
			names[i].second.first = r;
			names[i].second.second = e;
			minimums[i] = r-e;
			maximums[i] = r+e;
			//cout << names[i].first << " (" << r-e << ", " << r+e << ")\n";
		}
		sort(names.begin(), names.end());
		sort(minimums.begin(), minimums.end());
		sort(maximums.begin(), maximums.end());
		for(int i = 0; i < n; ++i){		
			r = names[i].second.first;
			e = names[i].second.second;
			auto it_max = upper_bound(minimums.begin(), minimums.end(), r+e);
			auto it_min = upper_bound(maximums.begin(), maximums.end(), r-e);
						
			cout << names[i].first << ' ';
			cout << (1+(size_t)(minimums.end() - it_max)) << ' ';
			cout << ((e==0?1:0)+(size_t)(maximums.end() - it_min)) << '\n';
		}
	}
}
