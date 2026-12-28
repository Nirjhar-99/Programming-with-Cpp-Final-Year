/*
 Program Title:
 Solve a system of 𝑛 linear equations by using Gauss’s
 Elimination method.
*/
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    cout << fixed << setprecision(3);

    int n, i, j, k, pivot_row;

    cout << "Enter the number of equations: ";
    cin >> n;

    double a[n][n+1] ,x[n];

    cout << "\nEnter the elements of the augmented matrix row-wise:\n";

    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= n; j++)
        {
            cin >> a[i][j];
        }
    }

    // Partial Pivoting and Forward Elimination
    for (i = 0; i < n; i++)
    {
        pivot_row = i;

        for (k = i + 1; k < n; k++)
        {
            if (fabs(a[k][i]) > fabs(a[pivot_row][i]))
                pivot_row = k;
        }

        // Row Interchange
        if (pivot_row != i)   // it works when new pivot row k is found (if pivot row i then it not works)
        {
            for (j = 0; j <= n; j++)
            {
                double temp = a[i][j];
                a[i][j] = a[pivot_row][j];
                a[pivot_row][j] = temp;
            }
        }

        // Forward Elimination
        if (fabs(a[i][i]) >= 1e-12)
        {
            for (k = i + 1; k < n; k++)
            {
                double r = a[k][i] / a[i][i];

                for (j = i; j <= n; j++)
                {
                    a[k][j] = a[k][j] - r * a[i][j];
                }
            }
        }
    }

    // Checking for inconsistent and dependent systems
    int flag = 0;

    for (i = 0; i < n; i++)
    {
        bool zeroRow = true;

        for (j = 0; j < n; j++)
        {
            if (fabs(a[i][j]) >= 1e-12)
            {
                zeroRow = false;
                break;
            }
        }

        if (zeroRow)
        {
            if (fabs(a[i][n]) >= 1e-12)
            {
                cout << "\nThe system is inconsistent (No solution).\n";
                return 0;
            }
            else
            {
                flag = 1;
            }
        }
    }

    if (flag == 1)
    {
        cout << "\nThe system has infinitely many solutions.\n";
        return 0;
    }

    // Display the matrix after Gauss Elimination
    cout << "\nThe matrix after Gauss Elimination:\n";

    for (i = 0; i < n; i++)
    {
        for (j = 0; j <= n; j++)
        {
            if (j == n)
                cout << " | ";

            cout << setw(10) << a[i][j];
        }
        cout << endl;
    }

    // Back Substitution
    for (i = n - 1; i >= 0; i--)   // for 3 bi 3 matrix, at the last row the index of i=2
    {
        x[i] = a[i][n];

        for (j = i + 1; j < n; j++)  // if i=2 the x[2] then we need x[1] which is j=i+1 and then we need x[0]
        {
            x[i] = x[i] - a[i][j] * x[j]; // here x[j] is previously claculated value
        }

        x[i] = x[i] / a[i][i];
    }

    // Display the solution
    cout << "\nThe values of the variables are:\n";

    for (i = 0; i < n; i++)
    {
        cout << "x[" << i + 1 << "] = " << x[i] << endl;
    }

    return 0;
}
