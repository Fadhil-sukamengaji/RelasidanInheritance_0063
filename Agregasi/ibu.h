#ifndef IBU_H
#define IBU_H
#include <vector>

class Ibu {
public:
    string nama;
    vector<Anak*> anak;
    ibu(string pNama) : nama(pNama) {
        cout << "Ibu \"" << nama << "\" ada\n";
    }
    ~ibu() {
        cout << "Ibu \"" << nama << "\" tidak ada\n";
    }
    void tambahAnak(anak*);
    void cetakAnak();
};