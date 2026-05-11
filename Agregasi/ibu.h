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
void ibu::tambahAnak(anak* pAnak) {
    anak.push_back(pAnak);
}
void ibu::cetakAnak() {
    cout << "Daftar anak dari Ibu \"" << nama << "\":\n";
    /*for (auto& a : daftar_anak) {
        cout << a -> nama << "\n";
    }*/
    for (int i = 0; i < daftar_anak.size(); i++) {
        cout << daftar_anak[i]->nama << "\n";
    }
    cout << endl;
}
#endif