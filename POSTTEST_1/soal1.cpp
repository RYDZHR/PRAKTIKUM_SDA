#include <iostream>

using namespace std;

int cariMin(int a[], int n, int &indeksMin){
    int min = a[0];
    int indeksmin = 0;
    
    for (int i = 1; i < n; i++){
        if (a[i] < min) {

            //update min berlangsung
            min = a[i];
            indeksmin = i;
        }
    }

    return min;
}

/*
1. Best Case (Tmin)
    kasus ini akan terjadi jika letak nilai minimun berada di index 0 (A[0]).
    sehingga operasi perulangan "if" akan bersifat false dan update min tidak dijalankan
    (k = 0)

2. Worst Case (Tmax)
    Kasus ini akan terjadi jika elemen descending (menurun). cth : 21, 13, 8, 5, 3 ,2 ,1 ,1.
    sehingga operasi if menjadi true dan update min dijalankan sebanyak n-1 (k = n-1)
*/

int main(){
    int elemen[] = {1, 1, 2, 3, 5, 8, 13, 21};
    int n = 8;
    int indeks = 0;

    int nilaiMin = cariMin(elemen, n, indeks);

    cout << "========== hasil analisis ==========" << endl;
    cout << "Array: {1, 1, 2, 3, 5, 8, 13, 21}" << endl;
    cout << "Nilai minimum: " << nilaiMin << endl;
    cout << "Indeks Ke-" << indeks << endl;

    return 0;
}
