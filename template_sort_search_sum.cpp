#include <iostream>
#include <fstream>
#include <stdexcept>

using namespace std;

template <class T>
void sortarray(T a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] < a[j + 1]) {
                T temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

template <class T>
void search(T a[], int n, T key) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            found = 1;
            break;
        }
    }
    if (found == 1) {
        cout << "element found ";
    } else {
        cout << "element not found ";
    }
}

int main() {
    int a[10], sum = 0, key;
    try {
        ifstream fin("data.txt");
        if (!fin) {
            throw runtime_error("file not open !!");
        }
        for (int i = 0; i < 10; i++) {
            if (!(fin >> a[i])) {
                throw runtime_error("Insufficient data in file!");
            }
        }
        fin.close();

        sortarray(a, 10);

        cout << "Sorted array in descending order: ";
        for (int i = 0; i < 10; i++) {
            cout << a[i] << " ";
        }

        cout << "\nEnter element to search: ";
        cin >> key;

        search(a, 10, key);

        for (int i = 0; i < 10; i++) {
            sum = sum + a[i];
        }

        cout << "\nSum = " << sum << "\n";
    } catch (runtime_error &e) {
        cout << "Exception: " << e.what() << "\n";
    }

    return 0;
}
