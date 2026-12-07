
 // Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
#include <vector>
#include <map>
using namespace std;

map<int, int> hitungFrekuensi(const vector<int>& nilai){
    map<int, int> frekuensi;

    for(int x : nilai){
        frekuensi[x]++;
    }

    return frekuensi;
}

int main() {
    int jmlMhs;
    cin >> jmlMhs;

    vector<int> nilaiMhs;

    for (int i = 0; i < jmlMhs; i++){
        int x;
        cin >> x;
        nilaiMhs.push_back(x);
    }

    map<int, int> hasil = hitungFrekuensi(nilaiMhs);

    for (auto data : hasil){
        cout << data.first << " : " << data.second << endl;
    }
}


// Input:
// 7
// 80 90 80 75 90 80 100

// Output:
// 75 : 1
// 80 : 3
// 90 : 2
// 100 : 1