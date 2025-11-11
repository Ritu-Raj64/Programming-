// program to overload the * operator to mu,tiply two martix using operator overloading.

#include <iostream>
using namespace std;

class Matrix
{
private:
    int a[10][10];   // matrix elements
    int row, col;    // number of rows and columns

public:
    // Input function
    void input()
    {
        cout << "Enter number of rows and columns: ";
        cin >> row >> col;

        cout << "Enter elements of matrix:\n";
        for (int i = 0; i < row; i++)
        {
            for (int j = 0; j < col; j++)
            {
                cin >> a[i][j];
            }
        }
    }

    // Display function
    void display()
    {
        for (int i = 0; i < row; i++)
        {
            for (int j = 0; j < col; j++)
            {
                cout << a[i][j] << "\t";
            }
            cout << endl;
        }
    }

    // Overload * operator to multiply two matrices
    Matrix operator *(Matrix m2)
    {
        Matrix result;
        if (col != m2.row)
        {
            cout << "Matrix multiplication not possible ❌" << endl;
            result.row = result.col = 0;
            return result;
        }

        result.row = row;
        result.col = m2.col;

        // Initialize result matrix to 0
        for (int i = 0; i < result.row; i++)
        {
            for (int j = 0; j < result.col; j++)
            {
                result.a[i][j] = 0;
            }
        }

        // Matrix multiplication logic
        for (int i = 0; i < row; i++)
        {
            for (int j = 0; j < m2.col; j++)
            {
                for (int k = 0; k < col; k++)
                {
                    result.a[i][j] += a[i][k] * m2.a[k][j];
                }
            }
        }

        return result;
    }
};

int main()
{
    Matrix m1, m2, m3;

    cout << "Enter elements of first matrix:\n";
    m1.input();

    cout << "\nEnter elements of second matrix:\n";
    m2.input();

    cout << "\nFirst Matrix:\n";
    m1.display();

    cout << "\nSecond Matrix:\n";
    m2.display();

    cout << "\nResultant Matrix after multiplication:\n";
    m3 = m1 * m2;   // Overloaded * operator called
    m3.display();

    return 0;
}
