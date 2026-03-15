#include <iostream>
#include <sstream>

using namespace std;

void StrToArr( string n, char a[], int right){
    for(char c : n){
        a[right] = c;
        right++;
    };
}

bool Palindrome(char a[], int left, int right){
    if( left == right || left > right) return 1;
    if(a[left] != a[right]) return 0;
    return Palindrome(a, left +1, right -1);
}