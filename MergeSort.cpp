#include <iostream>
using namespace std;
void merge(int a[], int left, int mid, int right, int temp[])
{
    int i = left;
    int j = mid + 1;
    int k = left;

    while (i <= mid && j <= right)
    {
        if (a[i] <= a[j]){
            temp[k++] = a[i++];
        }
        else
            temp[k++] = a[j++];
    }

    while(i <= mid) temp[k++] = a[i++];
    while(j<= right) temp[k++] = a[j++];

    for(int p = left; p <= right; p++){
        a[p] = temp[p];
    }
};
void MergeSort(int a[], int left, int right, int n, int temp[])
{
    int mid = (left + right) / 2;

    if (left >= right)
        return;

    MergeSort(a, left, mid, n, temp);
    MergeSort(a, mid + 1, right, n, temp);

    merge(a, left, mid, right, temp);
}