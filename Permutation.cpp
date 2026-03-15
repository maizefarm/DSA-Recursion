#include <iostream>

using namespace std;

bool check[100];
int arr[100];

void Permute(int *a, int n, int step){

    if( step > n-1) {
        for (int i = 0; i < n; i++){
            cout << a[i] << " ";
        };
        cout << endl;
        return;
    }
    for( int i =0; i < n; i++ ){
        if(!check[i]){
            a[step] = arr[i];
            check[i] = 1;
            Permute(a, n, step+1);
            check[i] = 0;
        }
    }
}

int main(){
    int n;
    cin >> n;
    cin.ignore();

    for( int i =0; i< n; i++){
        cin >> arr[i];
    };
    int*a = new int[n];

    Permute(a, n, 0);

    delete[] a;
    system("pause");
    return 0;
}