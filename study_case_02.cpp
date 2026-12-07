#include <iostream>
#include <vector>
#include <set>
using namespace std;

pair<bool, int> cariTinggiKedua(const vector<int>& nilai) {
    set<int> s(nilai.begin(), nilai.end());

    if (s.size() < 2) {
        return {false, 0};
    }

    auto it = s.end();
    it--;
    it--;
    return {true, *it};
}

int main() {
    int n;
    cin >> n;

    vector<int> nilaiMahasiswa;

    for (int i = 0; i < n; i++){
        int x;
        cin >> x;
        nilaiMahasiswa.push_back(x);
    }

    pair<bool, int> hasil = cariTinggiKedua(nilaiMahasiswa);

    if (hasil.first == false){
        cout << "Tidak ada nilai tertinggi kedua";
    } else {
        cout << hasil.second;
    }
}


// Input:
// 4
// 10 -5 5 -1

// Output:
// -5