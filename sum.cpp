#include <iostream>
using namespace std;

int sumn(int n)
{
    if (n == 0)
        return 0;
    return sumn(n - 1) + n;
}
int main()
{
    int n;
    cin >> n;
    cout << sumn(n);
    return 0;
}