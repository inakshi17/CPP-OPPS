#include <iostream>
#include <fstream>
#include <algorithm>
#include <stdexcept>

using namespace std;

template <class T>
void calculate(T a[], int n) {
    sort(a, a + n);
    T sum = 0;

    cout << "sorted array : ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
        sum = sum + a[i];
    }

    cout << "\nmax: " << a[n - 1];
    cout << "\nmin: " << a[0];
    cout << "\nsum: " << sum;
    cout << "\navg: " << static_cast<double>(sum) / n << "\n";
}

int main() {
    int a[100];
    int n = 0;
    ifstream fin("data.txt");

    try {
        if (!fin) {
            throw runtime_error("not open !!");
        }

        while (fin >> a[n]) {
            n++;
            if (n == 100) {
                break;
            }
        }
        fin.close();

        if (n == 0) {
            throw runtime_error("no data in file !!");
        } else {
            calculate(a, n);
        }
    } catch (runtime_error &e) {
        cout << "exception : " << e.what() << "\n";
    }

    return 0;
}
