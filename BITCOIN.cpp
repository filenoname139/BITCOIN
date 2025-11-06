#include <bits/stdc++.h>
using ll= long long;
using namespace std;

int main(){
	freopen("BITCOIN.inp","r",stdin);
//	freopen("BITCOIN.out","w",stdout);
	ll N,K;
	cin >> N >> K;
	vector<ll> d(N);
	for(ll i=0;i<N;i++){
		cin >> d[i];
    }
    ll max1=d[0]+K*1;
    ll kq=0;
    for(ll j=1;j<N;j++){
        ll tam = max1 - (d[j] + K*(j+1));
        kq=max(kq,tam);
        max1=max(max1,d[j]+K*(j+1));
    }
    cout << kq;
	return 0;
}

