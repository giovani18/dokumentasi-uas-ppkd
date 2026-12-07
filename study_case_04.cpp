#include <iostream>
#include <vector>
#include <set>
using namespace std;

struct Hasil {
    set<int> dataUnik;
    int jumlah;
    int total;
};

Hasil olahData(const vector<int>& angka) {
    set<int> dataUnik;

    for (int x : angka){
        dataUnik.insert(x);
    }

    int jumlah = dataUnik.size(); 

    int total = 0;
    for (int x : dataUnik){
        total += x;
    }

    Hasil hasil;  // saya kurang paham bagian ini 

    hasil.dataUnik = dataUnik;
    hasil.jumlah = dataUnik.size();
    hasil.total = total;
    
    return hasil;
}

int main() {
    int n;
    cin >> n;

    vector<int> angka;

    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        angka.push_back(x);
    }

    Hasil hasilAkhir = olahData(angka); // kurang paham bagian ini
    
    for (int data : hasilAkhir.dataUnik){
        cout << data << " ";
    }

    cout << endl;

    cout << hasilAkhir.jumlah << endl;

    cout << hasilAkhir.total << endl;
    
}