#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

class employee{
    private :
    int id;
    string n;
    public:
    employee(int i, string name){
        id=i;
        n=name;
    }
    virtual void calculate()=0;
    int getid(){return id;}
    string getstring(){return n;}
};
class permanent: public employee{
    private:
    float sal, bonus;
    public:
    permanent(int i, string n, float s, float b):employee(i, n){
        if(s<0 || b<0){
            throw runtime_error("negative !!");
        }
        sal=s;
        bonus=b;
    }
    void calculate(){
        sal= sal+ bonus;
        cout<<"total salary :"<<sal;
    }
    void display(){
        int i=getid();
        string n=getstring();
        cout<<"\n"<<i<<" "<<n<<" "<<sal<<endl;
    }
};
int main(){
    try{
        permanent obj(29, "inakshi", 22220, 3000);
        employee *ptr;
        ptr=&obj;
        ptr->calculate();
        obj.display();
    }
    catch(runtime_error &e){
        cout<<"exception :"<<e.what();
    }
    return 0;
}
