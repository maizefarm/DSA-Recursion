#include <iostream>
#include <algorithm>
using namespace std;

int partition (int a[], int left, int right){

    int pivot = a[right];
    int i = left -1;
  
    for(int j = left; j <=right; j++){
        if(a[j] < pivot){
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i+1], pivot);
    return i+1;
}

int QuickSort (int a[], int left, int right){
    if(left < right){
        int mid = partition(a, left, right);

        QuickSort(a, left, mid-1);
        QuickSort(a, mid+1, right);
    }
}