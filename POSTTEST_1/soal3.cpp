#include <iostream>

using namespace std;

void revArr(int* arr, int n){
    int* mulai = arr;
    int* akhir = arr + (n - 1);

    while (mulai < akhir){
        int temp = *mulai;
        *mulai = *akhir;
        *akhir = temp;

        mulai++;
        akhir--;
    }
}

void lihatarray(int* arr, int n){
    for (int i = 0; i < n ; i++){
        cout << "Nilai : " << *(arr + i) << "\t| Memory : " << (arr + i) << endl;
    }
}

int main(){
    int prim[] = {2, 3, 5, 7, 11, 13, 17};
    int n = sizeof(prim) / sizeof(prim[0]);

    cout << "========== Sebelum ==========" << endl;

    lihatarray(prim, n);

    revArr(prim, n);

    cout << "========== Sesudah ==========" << endl;

    lihatarray(prim, n);

    return 0;
}
