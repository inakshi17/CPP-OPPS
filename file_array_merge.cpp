#include <iostream>
#include <fstream>
#include <stdexcept>
#include <cstdio>

using namespace std;

int main() {
    int a[4], b[4], c[8];
    int even = 0;

    ofstream fout("data.txt");
    fout << 15 << " ";
    fout << 23 << " ";
    fout << 30 << " ";
    fout << 39 << " ";
    fout << 50 << " ";
    fout << 67 << " ";
    fout << 70 << " ";
    fout << 79 << " ";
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

        printf("merge array : ");
        for (int i = 0; i < 8; i++) {
            cout << c[i] << " ";
        }
        cout << "\neven count : " << even << "\n";
    } catch (runtime_error &e) {
        cout << "exception : " << e.what() << "\n";
    }

    return 0;
}
