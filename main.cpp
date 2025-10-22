#include <iostream>
#include <list>
#include <iterator> // prev() fonksiyonu için bu gerekli

using namespace std;

int main() {
    list <int> arr;
    int n = 0;
    bool cont = true; // Baþlangýçta palindrome olduðunu varsayalým

    while (n != 99) {
        cout << "Give me the number: ";
        cin >> n;
        if (n != 99) {
            arr.push_back(n);
        }
    }

    // Liste boþ deðilse kontrol et
    if (!arr.empty()) {
        auto fwd = arr.begin();       // Baþtan giden iterator
        auto bwd = prev(arr.end());   // Sondan giden iterator (son elemaný gösterir)

        // Listenin sadece yarýsýný kontrol etmemiz yeterli
        int half_size = arr.size() / 2;

        for (int i = 0; i < half_size; ++i) {
            if (*fwd != *bwd) { // Baþtaki ve sondaki elemanlar eþleþmiyorsa
                cont = false; // Palindrome deðildir
                break;        // Döngüden çýk
            }
            ++fwd; // Baþtaki iterator'ü bir ileri al
            --bwd; // Sondaki iterator'ü bir geri al
        }
    }

    cout << (cont == true ? "Palindrome" : "Not Palindrome");

    return 0;
}