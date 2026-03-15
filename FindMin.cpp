#include <iostream>
using namespace std;

int FindMin (int a[], int i, int n){
    if( i == n-1) return a[i];

    int min = FindMin(a, i+1 , n);

    if( a[i] < min) return a[i];
    else return min;
}