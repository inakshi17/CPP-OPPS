#include <iostream>
#include <stdexcept>

using namespace std;

template <class T>
class shopping{
    private:
    T q;
    T p;
    public:
    shopping(T qui, T pric){
        if(qui<0 && pric<0){
            throw runtime_error("negative !!");
        }
        q=qui;
        p=pric;
    }
    void calculate(){
        T total = q*p;
        if(total>10000){
            total=total- total*0.1;
        }
        cout<<"\ntotal bil : "<<total;
    }
};

int main(){
    shopping <int> o1(21,32);
    o1.calculate();
    shopping <float> obj2(2152,312.11);
    obj2.calculate();
    return 0;
}
