#include <bits/stdc++.h>
using namespace std;
#define ll long long
int gr[10][10];
vector<int> v;
int isp(int c,int k,int a){
    for(int i=0;i<a;i++){
        if((gr[k][i]!=0)&&v[i]==c){
            return 0;
        }
    }
    return 1;
}
int fn(int m,int k,int a){
    if(k==a){
        return 1;
    }
    for(int i=1;i<=m;i++){
        if(isp(i,k,a)){
            v[k]=i;
        
           if(fn(m,k+1,a)==1){
            return 1;
           }
             v[k]=0;               
    }
    }
    return 0;
}int main(){
	int n,m;
	cin>>n>>m;
	v.resize(n);
    v[0]=1;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
		cin>>gr[i][j];
	}
	}
	int x=fn(m,1,n);
	if(x){
		int t=0;
		cout<<"yes sol exist"<<endl;
		for(int i=0;i<n;i++){
		cout<<"vertex"<<t<<"-->color"<<v[i]<<endl;
		t++;
	}
	}else{
		cout<<"NO ans exist";
	}
}