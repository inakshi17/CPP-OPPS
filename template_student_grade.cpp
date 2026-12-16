#include <iostream>
#include <stdexcept>

using namespace std;

template <class T>
class student{
    private:
    T m;
    T t;
    public:
    student(T marks, T total){
        if(marks<0 || total<0 || marks>total){
            throw runtime_error("negative number !!");
        }
        m=marks;
        t=total;
    }
    void calculate(){
        double per= ((double)m/t)*100;
        cout<<"\npercentage : "<<per;

        if(per>=90){
            cout<<"\ngrade : A";
        }
        else{
            cout<<"\ngrade : B";
        }
    }
};

int main(){
    try{
        student <int> obj1(87,120);
        student <float> obj2(98.78,20);

        obj1.calculate();
        obj2.calculate();
    }
    catch(runtime_error &e){
        cout<<"exception : "<<e.what();
    }
    return 0;
}
