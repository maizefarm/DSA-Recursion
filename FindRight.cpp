#include <iostream>
using namespace std;

int BinSearch (int a[], int left, int right, int target){
    if(left > right){
        return -1;
    }
    int mid = (left +right)/2;
    if(target == a[mid]) return BinSearch(a, mid+1, right, target) ;
    if (target > a[mid]){
        return BinSearch(a, mid+1, right, target);
    }
    else return BinSearch(a, left, mid -1 , target);
};