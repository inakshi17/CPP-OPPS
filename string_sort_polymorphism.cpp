#include <iostream>
#include <string>
#include <algorithm>
#include <stdexcept>

using namespace std;

class testdemo {
private:
    string str;
public:
    testdemo(string s) {
        str = s;
    }
    virtual void calculate() {
        cout << "base class !!";
    }
    string get() {
        return str;
    }
};

class result : public testdemo {
public:
    result(string s) : testdemo(s) {}
    void calculate() {
        string s = get();
        int len = s.length();
        if (len > 15) {
            throw runtime_error("exceed!!");
        } else {
            sort(s.begin(), s.end());
            cout << "string : " << s;
        }
    }
};

int main() {
    string s;
    cout << "enter your string : ";
    getline(cin, s);

    try {
        result obj(s);
        testdemo *ptr;
        ptr = &obj;
        ptr->calculate();
    } catch (runtime_error &e) {
        cout << "exception : " << e.what();
    }
    return 0;
}
