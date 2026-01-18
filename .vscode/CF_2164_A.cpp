#include <bits/stdc++.h>
using namespace std;
using ll = long long;
class heap{
  public:
  int arr[100];
  int s;
heap(){
  arr[0]=-1;
  s=0;
}
  void ins(int a){
    s++;
    arr[s]=a;
    int x=s;
    while(x>1){
      if(arr[x/2]<arr[x]){
        int t=arr[x/2];
        arr[x/2]=arr[x];
        arr[x]=t;

      }
      x/=2;
    }
  }
  void sh(){
    for(int i=1;i<=s;i++){
      cout<<arr[i]<<" ";
    }
  }
  void del(){
    if(s<1){
      return ;
    }
    arr[1]=arr[s];
    s--;
    int in = 1;
    while (true) {
        int l = 2*in, r = 2*in + 1, largest = in;
        if (l <= s && arr[l] > arr[largest]) largest = l;
        if (r <= s && arr[r] > arr[largest]) largest = r;
        if (largest == in) break;
        swap(arr[in], arr[largest]);
        in = largest;
    }
}
};
void hfy(int arr[],int s){
  for(int i=s/2;i>0;i--){
    int in = i;
    while (true) {
        int l = 2*in, r = 2*in + 1, largest = in;
        if (l <= s && arr[l] > arr[largest]) largest = l;
        if (r <= s && arr[r] > arr[largest]) largest = r;
        if (largest == in) break;
        swap(arr[in], arr[largest]);
        in = largest;
    }
  }
}
int main() {
//   heap h1;
//   int ch=1;
//   while(ch){
//     int a;
//     cin>>a;
//     h1.ins(a);
//     cout<<"pr"<<endl;
//     cin>>ch;
//   }
// h1.sh();
// h1.del();
// cout<<endl;
// h1.sh();
int ar[6]={-1,54,53,55,52,50};
hfy(ar,5);
for(int i=1;i<6;i++){
  cout<<ar[i]<<" ";
}
}