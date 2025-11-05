#include <iostream>
#include <vector>
using namespace std;

void solve(int col, int n, vector<string> &board,
           vector<int> &leftRow, vector<int> &upperDiagonal,
           vector<int> &lowerDiagonal, vector<vector<string>> &solutions)
{

    if (col == n)
    {
        solutions.push_back(board);
        return;
    }

    for (int row = 0; row < n; row++)
    {
        if (leftRow[row] == 0 &&
            lowerDiagonal[row + col] == 0 &&
            upperDiagonal[n - 1 + col - row] == 0)
        {

            board[row][col] = 'Q';
            leftRow[row] = 1;
            lowerDiagonal[row + col] = 1;
            upperDiagonal[n - 1 + col - row] = 1;

            solve(col + 1, n, board, leftRow, upperDiagonal, lowerDiagonal, solutions);

            board[row][col] = '.';
            leftRow[row] = 0;
            lowerDiagonal[row + col] = 0;
            upperDiagonal[n - 1 + col - row] = 0;
        }
    }
}

vector<vector<string>> solveNQueens(int n)
{
    vector<vector<string>> solutions;
    vector<string> board(n, string(n, '.'));
    vector<int> leftRow(n, 0), upperDiagonal(2 * n - 1, 0), lowerDiagonal(2 * n - 1, 0);

    solve(0, n, board, leftRow, upperDiagonal, lowerDiagonal, solutions);
    return solutions;
}

int main()
{
    int n;
    cout << "Enter the number of queens (N): ";
    cin >> n;

    vector<vector<string>> result = solveNQueens(n);

    cout << "\nSolutions for " << n << "-Queens:\n";
    for (const auto &solution : result)
    {
        for (const string &row : solution)
        {
            cout << row << endl;
        }
        cout << "--------" << endl;
    }

    return 0;
}