#include <iostream>
#include <vector>
using namespace std;

int hitungLulus(const vector<int> nilai){
    int lulus = 0;

    for (int i = 0; i < nilai.size(); i++){
        if(nilai[i] >= 75){
            lulus++;
        }
    }
    return lulus;
}

int main() {
    int n;
    cin >> n;

    vector<int> nilaiMahasiswa;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        nilaiMahasiswa.push_back(x);
    }

    int mahasiswaLulus = hitungLulus(nilaiMahasiswa);

    cout << "Jumlah mahasiswa lulus: " << mahasiswaLulus;
}


// Input:
// 5
// 80 60 90 70 85

// Output:
// Jumlah mahasiswa lulus: 3
