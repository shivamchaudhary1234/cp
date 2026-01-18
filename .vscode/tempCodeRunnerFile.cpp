#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
	int n,m,z,s1,s2;//n-vertices,m-no. of edges,z-stages,s1-source,s2-sink;
	cin>>n>>m>>z>>s1>>s2;
	vector<pair<int,int>> adj[100];
	for(int i=0;i<m;i++){
		ll u,v,w;
		cin>>u>>v>>w;
		adj[u].push_back({v,w});
	}
	vector<ll> cost(n+1,100000);
	vector<ll> v11;
	cost[n]=0;
	for(int i=n-1;i>=1;i--){
	for(auto x:adj[i]){
		int v=x.first,w=x.second;
		cost[i]=min(cost[i],w+cost[v]);
	}
	}

	cout<<"Minimum cost from source "<<s1<<" to sink "<<s2<<":"<<cost[s1]<<endl;

	
	
}