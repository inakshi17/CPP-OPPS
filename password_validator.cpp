#include <iostream>
#include <stdexcept>
#include <string>

using namespace std;

class passworddemo {
private:
    string pass;

public:
    passworddemo(string str) {
        pass = str;
    }

    virtual ~passworddemo() = default;

    virtual void create() {
        cout << "password : " << pass << "\n";
    }

    string get() {
        return pass;
    }
};

class result : public passworddemo {
public:
    result(string s) : passworddemo(s) {}

    void create() override {
        string s = get();
        int len = static_cast<int>(s.length());
        int count = 0;

        if (len > 15) {
            throw runtime_error("length exceed!!");
        }

        if (len < 8) {
            cout << "weak pass !!\n";
            return;
        }

        for (int i = 0; i < len; i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                count++;
            }
        }

        cout << "Password length : " << len << "\n";
        cout << "Total digits : " << count << "\n";
    }
};

int main() {
    string s;
    cout << "enter your password : ";
    getline(cin, s);

    try {
        result obj(s);
        passworddemo *ptr = &obj;
        ptr->create();
    } catch (const runtime_error &e) {
        cout << "exception : " << e.what() << "\n";
    }

    return 0;
}
