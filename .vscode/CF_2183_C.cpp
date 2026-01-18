#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main(){
    int t9; 
    cin >> t9;
    while(t9--){
    int n,m,k;
    cin>>n>>m>>k;
    int l = 1;
    int r = n;
    int ans = -1;
    while(l<=r){
int mid = l + (r-l)/2;
   int p1 = (mid-1)/2;
   p1 = min(p1,min(k-1,n-k));
   int p2 = mid-1-p1;
//    int maxi = max(p1,p2);
      int days = 2*p2 + p1 -1;  
      if(days<=m){
        l = mid+1;
        ans = max(ans,mid);
      }
      else{
        r = mid-1;
      }
    }
    cout<<ans<<endl;
    }}