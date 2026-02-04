#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void f(int a[], int n, int& c, int& m) {
    c = m = 0;
    for (int i = 0; i < n - 1; i++) {
        int k = i;
        for (int j = i + 1; j < n; j++) {
            c++;
            if (a[j] < a[k]) {
                k = j;
            }
        }
        if (k != i) {
            m += 3;
            int t = a[i];
            a[i] = a[k];
            a[k] = t;
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));
    int n;
    cin >> n;

    int*a  = new int[n];
    for (int i = 0; i < n; i++) {
        a[i] = rand() % 100;
    }

    cout << "До: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    int c, m;
    f(a, n, c, m);

    cout << "После: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    cout << "Сравнений: " << c << endl;
    cout << "Перемещений: " << m << endl;

    return 0;
}