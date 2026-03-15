#include <iostream>
#include <algorithm>
using namespace std;

void reverseArray (int* arr, int left, int right){

    if(left >= right) return;
    swap( arr[left], arr[right] );
    reverseArray (arr, left+1, right-1);
}