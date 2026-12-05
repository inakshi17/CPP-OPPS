#include <iostream>
#include <fstream>
#include <stdexcept>

using namespace std;

template <class T>
void sortarray(T a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                T temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

int main() {
    int a[10];
    int even = 0, odd = 0;
    int sum = 0;
    float avg = 0;
    ifstream fin("data.txt");

    try {
        if (!fin) {
            throw runtime_error("not open !!");
        }
        for (int i = 0; i < 10; i++) {
            if (!(fin >> a[i])) {
                throw runtime_error("no data !!");
            }
        }
        fin.close();

        sortarray(a, 10);

        int max = a[9];
        int min = a[0];

        for (int i = 0; i < 10; i++) {
            if (a[i] % 2 == 0) {
                even++;
            } else {
                odd++;
            }
            sum = sum + a[i];
        }

        avg = (float)sum / 10;

        if (even > 6) {
            throw runtime_error("Even count exceeds 6!");
        }

        cout << "Sorted array: ";
        for (int i = 0; i < 10; i++) {
            cout << a[i] << " ";
        }
        cout << "\nMaximum = " << max;
        cout << "\nMinimum = " << min;
        cout << "\nEven count = " << even;
        cout << "\nOdd count = " << odd;
        cout << "\nAverage = " << avg << "\n";
    } catch (runtime_error &e) {
        cout << "Exception: " << e.what() << "\n";
    }

    return 0;
}
