#include <iostream>

using namespace std;

void tukar(int* bilangan1, int* bilangan2){
    int temp = *bilangan1;
    *bilangan1 = *bilangan2;
    *bilangan2 = temp;
}

int main(){
    int nilai1, nilai2;

    cout << "Nilai Pertama: ";
    cin >> nilai1;
    cout << "Nilai Pertama: ";
    cin >> nilai2;

    cout << "========== Sebelum ==========" << endl;
    cout << endl;
    cout << "Nilai 1 : " << nilai1 << endl;
    cout << "Nilai 2 : " << nilai2 << endl;
    cout << endl;

    tukar(&nilai1, &nilai2);

    cout << "========== Ketukar :( ==========" << endl;
    cout << endl;
    cout << "Nilai 1 : " << nilai1 << endl;
    cout << "Nilai 2 : " << nilai2 << endl;
    cout << endl;
}
