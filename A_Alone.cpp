# include <iostream>
using namespace std;
template<class x> class comp{
    public :
    x r,i;
    comp(){

    }
    comp(x a,x b){
        r=a;
        i=b;
    }
};
int main (){
comp<int> ob();

}