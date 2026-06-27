#include <bits/stdc++.h>
using namespace std;
const int N = 10;
int a[N][N];

int solve(int i, int j, int n, int m, int a[][N])
{
    if (i == n - 1 && j == m - 1) // Base case: reached the last row and last column
        return a[i][j];

    if (i >= n || j >= m) // Out of bounds, return a very small value
        return INT_MIN;

    int op1 = solve(i + 1, j, n, m, a);
    int op2 = solve(i, j + 1, n, m, a);

    return a[i][j] + max(op1, op2);
}

int main()
{
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < n; i++) // Use 0-based indexing
    {
        for (int j = 0; j < m; j++) // Use 0-based indexing
        {
            cin >> a[i][j];
        }
    }

    int result = solve(0, 0, n, m, a);
    cout << result << endl;

    return 0;
}
