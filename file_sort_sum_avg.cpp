#include <iostream>
#include <fstream>
#include <algorithm>
#include <stdexcept>

using namespace std;

int main(){
    try{
        ofstream fout("data.txt");
        if(!fout){
            throw runtime_error("file not open !!");
        }
        for(int i=0;i<10;i++){
            int value;
            cout<<"enter value : ";
            cin>>value;
            fout<<value<<" ";
        }
        fout.close();

        int a[10];
        ifstream fin("data.txt");
        if(!fin){
            throw runtime_error("not open !!");
        }
        for(int i=0;i<10;i++){
            fin>>a[i];
        }
        int sum=0;
        sort(a, a +10);
        for(int i=0;i<10;i++){
            cout<<a[i]<<" ";
            sum=sum  + a[i];
        }
        cout<<"sum"<<sum;
        cout<<"avg: "<<sum/10.0;
    }
    catch(runtime_error &e){
        cout<<"exception : "<<e.what();
    }
    return 0;
}
