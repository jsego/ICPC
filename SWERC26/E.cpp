#include <bits/stdc++.h>

using namespace std;



int main(){
	int n;
	while(cin >> n){
		string a, b, c;
		cin >> a >> b >> c;
		cout << a << " " << b << '\n';
		cout << b << " " << c << '\n';
		cout << c << " " << a << '\n';
		for(int i = 3; i < n; ++i){
			cin >> a;
		}
	}
}
