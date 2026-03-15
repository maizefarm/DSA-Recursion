#include <iostream>
using namespace std;

int BinSearch(int a[], int left, int right, int target){
    if( left > right) return -1;
    int mid = (left + right) /2 ;
    if (target == a[mid]) return mid;
    if ( target > a[mid]){
        return BinSearch(a, mid +1, right, target);
    }
    return BinSearch(a, left, mid -1, target);    
}
int main(){
    int a[100];
    int right;
    cin >> right;
    cin.ignore();
    int left =0;
    for( int i = 0; i < right; i++){
        cin >> a[i];
    }
    int k;
    cin >> k;
       cout << BinSearch(a, left, right, k);
    return 0;
}