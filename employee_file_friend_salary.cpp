#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>

using namespace std;

class employee{
    private:
    int id;
    string n;
    int wd;
    double s;
    public:
    employee(int employeid, string name, int workday, double spd){
        if(workday<0   || spd<0 ){
            throw runtime_error("negative !!");
        }
        id=employeid;
        n=name;
        wd=workday;
        s=spd;
    }
    void write(ofstream &fout){
        fout<<id<<" "<<n<<" "<<wd<<" "<<s<< endl;
    }
    friend void calculate();
};

void calculate(){
    ifstream fin("employee.txt");
    if(!fin){
        throw runtime_error("file not open !!");
    }
    int employeid, workday;
    string name;
    double spd, salary=0;

    cout<<"\nemployee record : ";
    while(fin>>employeid>>name>>workday>>spd){
        salary=workday*spd;
        cout<<"\nname :"<<name;
        cout<<"\nsalary :"<<salary;
        if(workday>25){
            salary=salary + salary*(0.1);
        }
        cout<<"\nfinal salary :"<<salary;
    }
    fin.close();
}

int main(){
    try{
        ofstream fout("employee.txt");
        int n;
        if(!fout){
            throw runtime_error("not open !!");
        }
        cout<<"number of employee :";
        cin>>n;
        if(n<=0){
            throw runtime_error("file not open !!");
        }
        else{
            for(int i=0;i<n;i++){
                int id, workday;
                string name;
                double spd;

                cout<<"\nenter details -\n";
                cin>>id;
                cin>>name;
                cin>>workday;
                cin>>spd;

                employee p(id, name, workday, spd);
                p.write(fout);
            }
        }
        fout.close();
        calculate();
    }
    catch(runtime_error &e){
        cout<<"exception :"<<e.what();
    }
    return 0;
}
