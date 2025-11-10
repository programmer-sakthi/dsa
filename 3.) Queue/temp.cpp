#include <iostream>>
#include <climits>
using namespace std;

int main()
{
    int amt, n, ind, row, col;
    cin >> amt >> n;
    int coins[n];
    for (ind = 0; ind < n; ind++)
        cin >> coins[ind];
    int mat[n + 1][amt + 1];
    for (row = 0; row <= n; row++)
    {
        for (col = 0; col <= n; col++)
        {
            if (col == 0)
                mat[row][col] = 0;
            else
                mat[row][col] = INT_MAX;
        }
    }
    for (row = 1; row <= n; row++)
    {
        for (col = 0; col <= amt; col++)
        {
            mat[row][col] = mat[row-1][col];
            if(col>=coins[row-1] && mat[row][col-coins[row-1]] != INT_MAX   )
            {
                
            }
        }
    }
}