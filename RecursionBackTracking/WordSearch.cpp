
#include <iostream>
#include <string>
using namespace std;

#define N 4

bool wordSearch(char mat[N][N], int r, int c,
                string word, int index,
                bool visited[N][N])
{
    // Word completely found
    if (index == word.length())
        return true;

    // Out of bounds
    if (r < 0 || c < 0 || r >= N || c >= N)
        return false;

    // Character does not match or already visited
    if (mat[r][c] != word[index] || visited[r][c])
        return false;

    // Mark visited
    visited[r][c] = true;

    // Explore all four directions
    bool found =
        wordSearch(mat, r + 1, c, word, index + 1, visited) ||
        wordSearch(mat, r - 1, c, word, index + 1, visited) ||
        wordSearch(mat, r, c - 1, word, index + 1, visited) ||
        wordSearch(mat, r, c + 1, word, index + 1, visited);

    // Backtrack
    visited[r][c] = false;

    return found;
}

int main()
{
    char mat[N][N] =
    {
        {'C', 'A', 'T', 'S'},
        {'A', 'R', 'E', 'D'},
        {'T', 'O', 'P', 'Q'},
        {'S', 'U', 'N', 'M'}
    };

    string word = "CAT";
    bool visited[N][N] = {false};

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            if (wordSearch(mat, i, j, word, 0, visited))
            {
                cout << "Word Found";
                return 0;
            }
        }
    }

    cout << "Word Not Found";

    return 0;
}
