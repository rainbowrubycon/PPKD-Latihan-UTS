/*
1. Deskripsi: Buatlah fungsi yang menerima sebuah string (kata/kalimat tanpa spasi, huruf kecil semua) dan mengembalikan true jika kata tersebut merupakan palindrom (dibaca sama dari depan maupun belakang), atau false jika tidak.
• Contoh Input: katak
• Contoh Output: Palindrom

2. Buatlah sebuah program yang akan menerima masukan berupa N dan sejumlah angka, di mana N adalah jumlah angka yang akan diinputkan dan angka-angka dimasukkan kedalam sebuah array A. Kemudian program akan memberikan keluaran berupa nilai minimum dan nilai maksimum dari hasil penjumlahan dua angka dalam array. 

3. Diberikan sebuah bilangan bulat positif N. Cetak representasi biner dari semua angka mulai dari 1 hingga N menggunakan queue (tanpa menggunakan konversi bit atau fungsi bawaan seperti bitset). Gunakan queue.

4. Diberikan sebuah vector<int> yang sudah terurut secara menaik (ascending), hapuslah semua angka yang muncul lebih dari satu kali sehingga setiap angka hanya muncul sekali.
Contoh Input & Output:
• Input: v = {1, 1, 2, 3, 3, 3, 4, 5, 5}
• Output: 1 2 3 4 5 

5. Diberikan sebuah array berisi N bilangan bulat, hitunglah berapa kali masing-masing angka muncul dalam array tersebut. Gunakan struktur data std::map untuk mempermudah penyelesaian.
 Contoh Input: N = 6, Array = [4, 2, 4, 5, 2, 4]
 Contoh Output:
2 muncul 2 kali
4 muncul 3 kali
5 muncul 1 kali
*/

#include <iostream>
#include <string>
using namespace std;

// Fungsi untuk mengecek palindrom
bool isPalindrom(string teks) {
    int kiri = 0;
    int kanan = teks.length() - 1;

    while (kiri < kanan) {
        // Jika karakter dari depan dan belakang berbeda, bukan palindrom
        if (teks           [kiri] != teks[kanan]) {
            return false;
        }
        kiri++;
        kanan--;
    }
    return true;
}

int main() {
    string input;
    // Membaca input kata
    cin >> input;
    // Mengecek hasil fungsi dan mencetak output sesuai permintaan soal
    if (isPalindrom(input)) {
        cout << "Palindrom" << endl;
    } else {
        cout << "Bukan Palindrom" << endl;
    }
    return 0;
}

//2. #################################Kode no.2 ##################################################
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int N;
    cin >> N;

    // Pastikan minimal ada 2 angka untuk dijumlahkan
    if (N < 2) {
        cout << "Minimal masukkan 2 angka." << endl;
        return 0;
    }

    vector<long long> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    // Urutkan array dari terkecil ke terbesar
    sort(A.begin(), A.end());

    // Jumlah minimum berasal dari 2 elemen terkecil
    long long min_sum = A[0] + A[1];

    // Jumlah maksimum berasal dari 2 elemen terbesar
    long long max_sum = A[N - 1] + A[N - 2];

    cout << "Nilai Minimum: " << min_sum << endl;
    cout << "Nilai Maksimum: " << max_sum << endl;

    return 0;
}

//3. #################################Kode no.3##################################################
#include <iostream>
#include <queue>
#include <string>

using namespace std;

void generateBinary(int n) {
    // Membuat antrean untuk menyimpan string biner
    queue<string> q;
    // Masukkan angka biner pertama (1) ke dalam queue
    q.push("1");
    // Lakukan perulangan sebanyak N kali
    for (int i = 1; i <= n; i++) {
        // Ambil elemen paling depan dari queue
        string current = q.front();
        q.pop();
        // Cetak angka biner saat ini
        cout << current << " ";
        // Bentuk dua angka biner berikutnya dengan menambahkan "0" dan "1"
        q.push(current + "0");
        q.push(current + "1");
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Masukkan nilai N: ";
    cin >> n;

    if (n > 0) {
        cout << "Representasi biner dari 1 hingga " << n << ":" << endl;
        generateBinary(n);
    } else {
        cout << "Masukkan bilangan bulat positif!" << endl;
    }

    return 0;
}

//4. #################################Kode no.4##################################################
#include <iostream>
#include <vector>

using namespace std;

void hapusDuplikat(vector<int>& v) {
    if (v.empty()) return;

    // Pointer untuk menandai posisi elemen unik terakhir
    int indexUnik = 0;

    for (int i = 1; i < v.size(); i++) {
        // Jika ditemukan angka baru yang berbeda dari elemen unik terakhir
        if (v[i] != v[indexUnik]) {
            indexUnik++;
            v[indexUnik] = v[i];
        }
    }

    // Potong ukuran vector agar hanya menyisakan elemen unik
    v.resize(indexUnik + 1);
}

int main() {
    vector<int> v = {1, 1, 2, 3, 3, 3, 4, 5, 5};

    hapusDuplikat(v);

    // Menampilkan hasil
    for (int angka : v) {
        cout << angka << " ";
    }
    cout << endl;

    return 0;
}
//5. #################################Kode no.5##################################################
#include <iostream>
#include <map>
#include <vector>

using namespace std;

int main() {
    int n;
    
    // Membaca jumlah elemen (N)
    if (!(cin >> n)) return 0;

    vector<int> arr(n);
    // Membaca N bilangan bulat ke dalam array/vector
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Menggunakan std::map untuk menghitung frekuensi
    // Key: angka yang muncul, Value: jumlah kemunculannya
    map<int, int> frekuensi;
    for (int i = 0; i < n; i++) {
        frekuensi[arr[i]]++;
    }

    // Menampilkan hasil (std::map otomatis mengurutkan key dari yang terkecil)
    for (const auto& pasangan : frekuensi) {
        cout << pasangan.first << " muncul " << pasangan.second << " kali" << endl;
    }

    return 0;
}