#include <iostream>
using namespace std;

class Matrix {
private:
    int rows, cols;
    int **data;

public:

    Matrix(int r=2,int c=2) {
        rows=r;
        cols=c;

        data = new int*[rows];

        for(int i=0;i<rows;i++)
            data[i] = new int[cols];
    }

    ~Matrix() {
        for(int i=0;i<rows;i++)
            delete[] data[i];

        delete[] data;
    }

    friend istream& operator>>(istream &in, Matrix &m) {
        for(int i=0;i<m.rows;i++)
            for(int j=0;j<m.cols;j++)
                in >> m.data[i][j];
        return in;
    }

    friend ostream& operator<<(ostream &out, Matrix &m) {
        for(int i=0;i<m.rows;i++) {
            for(int j=0;j<m.cols;j++)
                out << m.data[i][j] << " ";
            out << endl;
        }
        return out;
    }

    Matrix operator+(Matrix m) {
        Matrix result(rows,cols);

        for(int i=0;i<rows;i++)
            for(int j=0;j<cols;j++)
                result.data[i][j] = data[i][j] + m.data[i][j];

        return result;
    }

    bool operator==(Matrix m) {

        for(int i=0;i<rows;i++)
            for(int j=0;j<cols;j++)
                if(data[i][j] != m.data[i][j])
                    return false;

        return true;
    }
};

int main() {

    Matrix m1(2,2), m2(2,2);

    cout << "Enter Matrix 1\n";
    cin >> m1;

    cout << "Enter Matrix 2\n";
    cin >> m2;

    Matrix m3 = m1 + m2;

    cout << "Matrix Addition:\n";
    cout << m3;

    if(m1 == m2)
        cout << "Matrices are Equal\n";
    else
        cout << "Matrices are Not Equal\n";

    return 0;
}