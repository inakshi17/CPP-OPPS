#include <iostream>
#include <stdexcept>

using namespace std;

class employee {
protected:
    double s;
public:
    employee(double sly) {
        if (sly < 0) {
            throw runtime_error("negative value !!");
        }
        s = sly;
    }
    virtual void cb() = 0;
    double get() {
        return s;
    }
};

class manager : public employee {
private:
    double per;
public:
    manager(double s, double p) : employee(s) {
        if (p < 0 || p > 100) {
            throw runtime_error("invalid !!");
        }
        per = p;
    }
    void cb() {
        double bonus = (s * per) / 100;
        s = s + bonus;
        cout << "\nbonus :" << bonus;
        cout << "\nsalary :" << s << "\n";
    }

    manager operator+(manager obj) {
        manager temp(0.0, 0.0);
        temp.s = s + obj.s;
        return temp;
    }

    manager operator-(manager obj) {
        manager temp(0.0, 0.0);
        if (s > obj.s) {
            temp.s = s - obj.s;
        } else {
            temp.s = obj.s - s;
        }
        return temp;
    }
};

int main() {
    try {
        double s1, s2, b1, b2;
        cout << "salary 1 :";
        cin >> s1;
        cout << "per 1 :";
        cin >> b1;
        cout << "salary 2 :";
        cin >> s2;
        cout << "per 2 :";
        cin >> b2;

        manager m1(s1, b1);
        manager m2(s2, b2);

        employee *ptr;
        cout << "\nmanager 1 :";
        ptr = &m1;
        ptr->cb();

        cout << "\nmanager 2 :";
        ptr = &m2;
        ptr->cb();

        manager total = m1 + m2;
        cout << "\ntotal salary : " << total.get();

        manager diff = m1 - m2;
        cout << "\nsalary diff : " << diff.get() << "\n";
    } catch (runtime_error &e) {
        cout << "exception : " << e.what() << "\n";
    }
    return 0;
}
