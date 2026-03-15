#include <iostream>
using namespace std;

int maze[50][50];
bool passed[50][50];
string path;
// R L U D
int dx[4] = {0, 0, -1, +1};
int dy[4] = {+1, -1, 0, 0};
string sample = "RLUD";
bool found = false;
void Rat(int x, int y, int n, string path)
{
    if (x == n - 1 && y == n - 1)
    {
        found = 1;
        cout << path << endl;
        return;
    }
    for (int i = 0; i < 4; i++)
    {
        int nextX = x + dx[i];
        int nextY = y + dy[i];

        if (nextX >= 0 && nextX < n && nextY >= 0 && nextY < n && maze[nextX][nextY] == 1 && passed[nextX][nextY] == 0)
        {
            passed[nextX][nextY] = 1;
            Rat(nextX, nextY, n, path + sample[i] + " ");
            passed[nextX][nextY] = 0;
        }
    }
}

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> maze[i][j];
        }
    }
    if (maze[0][0] == 0 || found == 05)
    {
        cout << "Het cuu!" << endl;
        system("pause");
        return 0;
    }
    passed[0][0] = 1;
    Rat(0, 0, n, path);
    system("pause");
    return 0;
}