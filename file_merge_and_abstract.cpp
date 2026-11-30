#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>
#include <algorithm>

using namespace std;

void runFileMergeDemo() {
    int a[4], b[4], c[8];
    int even = 0;

    ofstream fout("data.txt");
    fout << 15 << " " << 23 << " " << 30 << " " << 39 << " "
         << 50 << " " << 67 << " " << 70 << " " << 79 << " ";
    fout.close();

    ifstream fin("data.txt");
    try {
        if (!fin) {
            throw runtime_error("file not open !!");
        }

        for (int i = 0; i < 4; i++) {
            fin >> a[i];
        }
        for (int i = 0; i < 4; i++) {
            fin >> b[i];
        }
        fin.close();

        for (int i = 0; i < 4; i++) {
            c[2 * i] = a[i];
            c[2 * i + 1] = b[3 - i];
        }

        for (int i = 0; i < 8; i++) {
            if (c[i] % 2 == 0) {
                even++;
            }
        }

        if (even > 5) {
            throw runtime_error("exceed !!");
        }

        cout << "merge array : ";
        for (int i = 0; i < 8; i++) {
            cout << c[i] << " ";
        }
        cout << "\neven count : " << even << "\n";
    } catch (runtime_error &e) {
        cout << "exception : " << e.what() << "\n";
    }
}

class stringdemo {
private:
    string str;
public:
    stringdemo(string s) {
        str = s;
    }
    virtual void calculate() = 0;
    string get() {
        return str;
    }
};

class resultdemo : public stringdemo {
public:
    resultdemo(string s) : stringdemo(s) {}

    void calculate() {
        int v = 0;
        int c = 0;
        string s = get();

        for (int i = 0; i < s.length(); i++) {
            if (i == 0 || s[i - 1] == ' ') {
                char ch = s[i];
                if (ch == 'a' || ch == 'A' || ch == 'e' || ch == 'E' ||
                    ch == 'i' || ch == 'I' || ch == 'o' || ch == 'O' ||
                    ch == 'u' || ch == 'U') {
                    v++;
                } else {
                    c++;
                }
            }
        }

        if (v > 5) {
            throw runtime_error("exceed!!");
        } else {
            sort(s.begin(), s.end());
            cout << "string : " << s << "\n";
        }
    }
};

int main() {
    runFileMergeDemo();

    string s;
    cout << "enter your string : ";
    getline(cin, s);

    try {
        resultdemo obj(s);
        stringdemo *ptr = &obj;
        ptr->calculate();
    } catch (runtime_error &e) {
        cout << "exception : " << e.what() << "\n";
    }

    return 0;
}
