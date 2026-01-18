#include <bits/stdc++.h>
using namespace std;
void solve()
{
   long long n,k,c,a,b;
  bool res;
   cin>>n>>k;
   if(n==k)
   cout<<0<<endl;
   else
   {
    c=0;
    res = false;
  while(n>1)
   {
    if(n%2==0)
       {
        n = n/2;
        c++;
        if(k==n)
        {
         res = true;
        break;
        }
       }

       else
       {
        a = n/2;
        b = (n+1)/2;
        n  = (a%2==0) ? b:a;
        c++;
        if(k==a || k==b)
        {
            res = true;
        break;
       }   
   }

}
if(res)
    cout<<c<<"\n";
    else
    cout<<-1<<"\n";
   }
}
int main()
{
    int t;
    cin>>t; // number of test cases.
       while(t-->0)
       {
         solve();
       }
     return 0;
}