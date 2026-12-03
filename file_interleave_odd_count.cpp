#include <iostream>
#include <fstream>
#include <stdexcept>

using namespace std;

int main() {
    int a[5], b[5], c[10];
    int count = 0;

    ofstream fout("data.txt");
    fout << 10 << " " << 20 << " " << 23 << " " << 30 << " " << 38 << " "
         << 50 << " " << 66 << " " << 70 << " " << 74 << " " << 80 << " ";
    fout.close();

    ifstream fin("data.txt");
    try {
        if (!fin) {
            throw runtime_error("file not open!!");
        }

        for (int i = 0; i < 5; i++) {
            fin >> a[i];
        }
        for (int i = 0; i < 5; i++) {
            fin >> b[i];
        }
        fin.close();

        for (int i = 0; i < 5; i++) {
            c[2 * i] = a[i];
            c[2 * i + 1] = b[i];
        }

        cout << "merge array : ";
        for (int i = 0; i < 10; i++) {
            if (c[i] % 2 != 0) {
                count++;
            }
            cout << c[i] << " ";
        }

        if (count > 4) {
            throw runtime_error("exceed!!");
        } else {
            cout << "\ncount : " << count << "\n";
        }
    } catch (runtime_error &e) {
        cout << "\nexception : " << e.what() << "\n";
    }

    return 0;
}
