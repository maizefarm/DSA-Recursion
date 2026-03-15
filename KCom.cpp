#include <iostream>
using namespace std;

int arr[100];
void KCombination(int *a, int n, int k, int i, int pivot){

    if (i == k){
        for (int j = 0; j < k; j++)
        {
            cout << a[j] << " ";
        }
        cout << endl;
        return;
    }
    for (int j = pivot; j < n- k +i; j++){
        a[i] = arr[j];
        KCombination(a, n, k, i + 1, j + 1);
    }
}

int main(){
    int n;
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    };
    int k;
    cin >> k;
    int *a = new int[k];
    KCombination(a, n, k, 0, 0);

    delete[] a;
    system("pause");
    return 0;
}