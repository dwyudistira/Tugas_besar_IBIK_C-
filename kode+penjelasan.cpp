
#include<iostream> // Memanggil library agar program bisa menggunakan cin dan cout.

using namespace std; // Agar tidak perlu menulis std:: sebelum cin, cout, dan endl.

int main(){ // Fungsi utama, tempat program mulai dijalankan.

    // Mendeklarasikan variabel untuk menyimpan data mahasiswa.
    string nama, prodi, nim, predikat;

    // Mendeklarasikan variabel bertipe int untuk menyimpan angka.
    int tugas, kuis, uts, uas, avg = 0, absensi;
    int nilai_i = 0, i, total_nilai = 0, nilai_ke = 1;
    int sisa_kuis, sisa_tugas;

    // Menampilkan judul program.
    cout << "===== SISTEM PENILAIAN MAHASISWA =====" << endl;

    // Menampilkan standar kelulusan yang digunakan program.
    cout << "STANDARD KELULUSAN" << endl;
    cout << "Tugas Terkumpul  : 20 dari 30" << endl;
    cout << "Quiz Terlaksana  : 20 dari 25" << endl;
    cout << "UTS              : 80 " << endl;
    cout << "UAS              : 80 " << endl;
    cout << "Absensi          : 80%" << endl;
    cout << "=======================================" << endl << endl;

    // Meminta pengguna memasukkan identitas mahasiswa.
    cout << "==============DATA DIRI================" << endl;

    cout << "Masukan Nama Anda: ";
    cin >> nama; // cin digunakan untuk menerima input dari pengguna.

    cout << "Masukan Nim Anda: ";
    cin >> nim;

    cout << "Masukan Prodi Anda: ";
    cin >> prodi;

    cout << "========================================" << endl << endl;

    // Bagian untuk menghitung rata-rata nilai UTS.
    cout << "========= PERHITUNGAN NILAI UTS =========" << endl;

    cout << "Masukan Total Nilai Yang ingin di masukan: ";
    cin >> total_nilai; // Menentukan berapa banyak nilai UTS yang akan dimasukkan.

    // Mengecek apakah jumlah nilai yang dimasukkan lebih dari 15.
    if (total_nilai > 15) {
        cout << "Nilai tugas tidak boleh lebih dari 30!" << endl;
        return 0; // Menghentikan program jika jumlah nilai lebih dari 15.
    }

    // Perulangan untuk memasukkan nilai UTS sebanyak total_nilai.
    for (i = 0; i < total_nilai; i++){

        // Menampilkan urutan nilai yang sedang dimasukkan.
        cout << "Masukan Nilai " << nilai_ke << " : ";
        cin >> nilai_i;

        // Menambahkan nilai yang dimasukkan ke variabel avg.
        // avg digunakan untuk menampung jumlah seluruh nilai.
        avg = nilai_i + avg;

        nilai_ke++; // Menambah nomor urutan nilai sebanyak 1.
    }

    // Menghitung rata-rata UTS dengan membagi jumlah nilai
    // dengan banyaknya nilai yang dimasukkan.
    uts = avg / total_nilai;

    cout << "Rata Rata Nilai UTS anda adalah: " << uts << endl;
    cout << "========================================" << endl << endl;


    // Bagian untuk menghitung rata-rata nilai UAS.
    cout << "========= PERHITUNGAN NILAI UAS =========" << endl;

    // Mengembalikan nomor urutan ke 1 untuk perhitungan UAS.
    nilai_ke = 1;

    // Mengosongkan kembali jumlah nilai agar tidak tercampur dengan UTS.
    avg = 0;

    cout << "Masukan Total Nilai Yang ingin di masukan: ";
    cin >> total_nilai;

    // Mengecek apakah jumlah nilai UAS lebih dari 15.
    if (total_nilai > 15) {
        cout << "Nilai yang bisa anda input hanya 15!" << endl;
        return 0;
    }

    // Perulangan untuk memasukkan nilai UAS.
    for (i = 0; i < total_nilai; i++){

        cout << "Masukan Nilai " << nilai_ke << " : ";
        cin >> nilai_i;

        // Menjumlahkan seluruh nilai UAS yang dimasukkan.
        avg = nilai_i + avg;

        nilai_ke++; // Berpindah ke nomor input berikutnya.
    }

    cout << endl;

    // Menghitung rata-rata nilai UAS.
    uas = avg / total_nilai;

    cout << "Rata Rata Nilai UAS anda adalah: " << uas << endl;
    cout << "========================================" << endl << endl;


    // Menampilkan hasil perhitungan nilai UTS dan UAS.
    cout << "============= DATA NILAI ===============" << endl;
    cout << "Rata Rata Nilai UTS anda: " << uts << endl;
    cout << "Rata Rata Nilai UAS anda: " << uas << endl;
    cout << "========================================" << endl << endl;


    // Meminta pengguna memasukkan data keaktifan dan kehadiran.
    cout << "========== KEAKTIFAN & KEHADIRAN =======" << endl;

    cout << "Masukan Tugas yang anda Kerjakan: ";
    cin >> tugas;

    // Memeriksa agar jumlah tugas tidak lebih dari 30.
    if (tugas > 30) {
        cout << "Nilai tugas tidak boleh lebih dari 30!" << endl;
        return 0;
    }

    cout << "Masukan Quiz yang anda Kerjakan: ";
    cin >> kuis;

    // Memeriksa agar jumlah kuis tidak lebih dari 25.
    if (kuis > 25) {
        cout << "Nilai kuis tidak boleh lebih dari 25!" << endl;
        return 0;
    }

    cout << "Masukan Absensi anda: ";
    cin >> absensi; // Menerima persentase kehadiran mahasiswa.

    cout << "========================================" << endl << endl;


    // Menentukan predikat mahasiswa berdasarkan nilai yang diperoleh.
    // Operator && berarti semua persyaratan harus terpenuhi.

    if (tugas >= 27 && kuis >= 23 && uts >= 80 && uas >= 80 && absensi >= 80) {

        // Jika semua syarat terpenuhi, predikatnya Sangat Baik.
        predikat = "Sangat Baik";

    } else if (tugas >= 25 && kuis >= 20 && uts >= 70 && uas >= 70 && absensi >= 75) {

        // Jika syarat pertama tidak terpenuhi, program memeriksa syarat kedua.
        predikat = "Baik";

    } else if (tugas >= 20 && kuis >= 15 && uts >= 60 && uas >= 60 && absensi >= 70) {

        // Jika syarat kedua tidak terpenuhi, program memeriksa syarat ketiga.
        predikat = "Cukup";

    } else {

        // Jika semua persyaratan di atas tidak terpenuhi.
        predikat = "Tidak Lulus";
    }


    // Mengecek apakah mahasiswa dinyatakan lulus atau tidak.
    if (predikat != "Tidak Lulus") {

        // Menampilkan pesan jika mahasiswa dinyatakan lulus.
        cout << "Selamat, Anda dinyatakan LULUS" << endl;
        cout << "Predikat: " << predikat << endl;

    } else {

        // Menampilkan pesan jika mahasiswa tidak lulus.
        cout << "Maaf, Anda dinyatakan TIDAK LULUS." << endl;
    }


    // Menampilkan kembali identitas mahasiswa.
    cout << "==============DATA DIRI================" << endl;
    cout << "Nama: " << nama << endl;
    cout << "NIM: " << nim << endl;
    cout << "Prodi: " << prodi << endl;
    cout << "========================================" << endl << endl;


    // Menampilkan hasil akhir nilai UTS dan UAS.
    cout << "============= DATA NILAI ===============" << endl;
    cout << "Rata-rata Nilai UTS: " << uts << endl;
    cout << "Rata-rata Nilai UAS: " << uas << endl;
    cout << "========================================" << endl << endl;


    // Menampilkan jumlah tugas, kuis, dan persentase kehadiran.
    cout << "========== KEAKTIFAN & KEHADIRAN =======" << endl;
    cout << "Tugas Terkumpul: " << tugas << " dari 30" << endl;
    cout << "Melaksanakan Kuis: " << kuis << " dari 30" << endl;
    cout << "Rata-rata Absensi: " << absensi << "%" << endl;
    cout << "========================================" << endl << endl;


    // Menghitung sisa tugas dan kuis yang belum dikerjakan.
    cout << "============= SISA ===============" << endl;

    sisa_tugas = 30 - tugas; // Menghitung sisa tugas dari total 30.
    sisa_kuis = 25 - kuis;   // Menghitung sisa kuis dari total 25.

    cout << "Sisa Quiz yang anda miliki adalah: " << sisa_kuis << endl;
    cout << "Sisa Tugas yang anda miliki adalah: " << sisa_tugas << endl;

    cout << "========================================" << endl << endl;

    return 0; // Mengakhiri program dan menandakan program selesai dengan normal.
}
