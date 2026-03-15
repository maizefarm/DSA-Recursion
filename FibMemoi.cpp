#include <iostream>
using namespace std;

long long FibMemoi(long long* arr, int n)
{

    if (arr[n] != -1)
    {
        return arr[n];
    };
    if (n <= 1)
        return n;

    long long res = FibMemoi(arr, n - 1) + FibMemoi(arr, n - 2);
    arr[n] = res;
    return res;
}

int main(){
    int n;
    cin >> n;
    long long* memoi = new long long[n+1];

    for(int i =0; i <=n; i++){
        memoi[i] = -1;
    };

    cout << FibMemoi(memoi, n);
    delete[] memoi;
    return 0;
}