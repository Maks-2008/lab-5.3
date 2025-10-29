#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

double h(const double x); // Прототип функції

int main() {
    double q_poch, q_kine, q;
    int n;

    cout << "q_poch = "; cin >> q_poch;
    cout << "q_kine = "; cin >> q_kine;
    cout << "n = "; cin >> n;

    double dq = (q_kine - q_poch) / n;
    cout << setw(10) << "q" << setw(20) << "f(q)" << endl;

    q = q_poch;
    while (q <= q_kine + dq / 2) {
        double f = h(q + 1) + h(q * q + 1) + pow(h(q * q), 2);
        cout << fixed << setprecision(5);
        cout << setw(10) << q << setw(20) << f << endl;
        q += dq;
    }

    return 0;
}

//---------------- Функція h(x) ----------------
double h(const double x) {
    if (abs(x) >= 1)
        return (cos(x) + 1) / (pow(cos(x), 2) + 1);
    else {
        double S = 0, a = 1;
        for (int i = 0; i <= 6; i++) {
            if (i > 0)
                a *= (x * x) / ((2.0 * i - 1) * (2.0 * i)); // рекурентне співвідношення
            S += a;
        }
        return S / cos(x);
    }
}

