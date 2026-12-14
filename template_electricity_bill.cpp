#include <iostream>
#include <stdexcept>

using namespace std;

template <class T>
class eb{
    private :
    T u;
    T c;
    public:
    eb(T unit, T cost){
        if(unit<0 && cost<0){
            throw runtime_error("negative number !!");
        }
        u=unit;
        c=cost;
    }
    void display(){
        cout<<"\nunit : "<<u;
        cout<<"\ncost per unit : "<<c;
    }
    void calculate(){
        int total= c*u;
        if(total>5000){
            total=total+ total*0.05;
        }
        cout<<"\ntotal bill : "<<total;
    }
};

int main(){
    eb <int> obj1(34, 19);
    eb<float> obj2(500, 19.75);
    obj1.display();
    obj1.calculate();
    obj2.display();
    obj2.calculate();
    return 0;
}
