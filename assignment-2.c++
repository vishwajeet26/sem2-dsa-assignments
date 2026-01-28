#include <iostream>
using namespace std;

class Matrix {
private:
    int m, n;
    float a[10][10];

public:
    void read() {
        cout << "Enter rows and columns: ";
        cin >> m >> n;

        cout << "Enter elements:\n";
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                cin >> a[i][j];
    }

    void print() {
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++)
                cout << a[i][j] << " ";
            cout << endl;
        }
    }

    Matrix add(Matrix x) {
        Matrix r;
        r.m = m; r.n = n;
        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                r.a[i][j] = a[i][j] + x.a[i][j];
        return r;
    }

    Matrix multiply(Matrix x) {
        Matrix r;
        r.m = m; r.n = x.n;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < x.n; j++) {
                r.a[i][j] = 0;
                for (int k = 0; k < n; k++)
                    r.a[i][j] += a[i][k] * x.a[k][j];
            }
        }
        return r;
    }

    float determinant() {
        float det = 1;
        for (int i = 0; i < m; i++)
            det *= a[i][i];
        return det;
    }

    Matrix inverse() {
        Matrix r;
        r.m = m; r.n = n;

        for (int i = 0; i < m; i++)
            for (int j = 0; j < n; j++)
                r.a[i][j] = (i == j) ? 1 / a[i][i] : 0;

        return r;
    }
};

int main() {
    Matrix A, B, C;

    cout << "Enter diagonal matrix A:\n";
    A.read();

    cout << "Matrix A:\n";
    A.print();

    cout << "Determinant of A = " << A.determinant() << endl;

    cout << "Inverse of A:\n";
    C = A.inverse();
    C.print();

    return 0;
}
