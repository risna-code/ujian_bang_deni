# soal 1

1.int untuk angka bulat
float untuk angka desimal
2.karena % bisa di ubah menjadi desimal dan tingal menambahkan angka 0 di depan cth: 15% > 0.15 3. nilai diskon 15 % dan angka setelah diskon 6.750
4.angka % tidak bisa di convert ke bilangan bulat
5.sudah sangan baik karena pengunaan variabel sesuai dengan tipedatanya

# soal 2

1.hasilanya adalah B 2. variabel int dengan nilai 75 dan terdapat 4 kondisi antara lain
kondisi 1 = jika nilai lebih besar dari 80 atau sama dengan maka menghasilkan A
kondisi 2 = jika nilai lebih besar dari 70 atau sama denga nmaka menghasilkan B
kondisi 3 = jika nilai lebih besar dari 60 atau sama dengan maka menghasilkan C
kondisi 4 = jika nilai tidak termasuk kedalam 3 kondisi maka menghasilkan D
karena nilai 75 lebih besar dari 70 maka hasilnya B 3. maka menghasikan A karena meskipun kondisi 1 dan 3 meliki logika int >= 60 tapi kondisi pertama telah terpenuhi jadi kondisi ke 3 tidak perlu di jalankan 4. kita pakai logika && dengan penerapan :
if (nilai = 70 && nilai <= 85 ){
cout << "lulus \n";
}else {
cout <<"tidak lulus\n";
}
5.for digunakan untuk saat program sudah di ketahhui
while digunakan untuk saat nilai program belum di ketahui

# soal 3

1.pengelompokan dan pemisahan suatu program alias di pisah pisahkan agar mudah saat di update dan diedit
2.agar mudah untuk dipahami dan diedit serta agar jika ada 1 program yang eror program lain tidak ikut eror serta agar saat berkerja bersama tim tidak terjadi kebingungan saat berbagi reporistori
3.sebuah standar pemorgram untuk mengatur clas,objek dan funsion 4. Fungsi = digunakan untuk menjalankan suatu perintah atau tindakan dalam program
class = digunakan sebagai cetakan atau wadah untuk mengelompokkan data dan fungsi yang saling berhubungan
5.mahasiswa = untuk menyimpan nama, NIM, dan kelas mahasiswa
Nilai = untuk menghitung nilai mahasiswa
inputData = untuk memasukkan data mahasiswa
cetakHasil = untuk menampilkan hasil data mahasiswa

# soal 4

1.konsep pemrograman yang mengatur suatu program berdasarkan keadaan atau kondisi tertentu
2.Karena untuk setiap proses memiliki keadaan masing-masin sehingga program lebih terstruktur dan mudah mengatur perpindahan dari satu proses ke proses lainnya
3.idle = mesin menunggu pengguna
selecting = pengguna memilih produk
payment = pengguna melakukan pembayaran
dispensing = mesin mengeluarkan produk
4.maka mesin akan menampilkan pesan saldo tidak mencukupi dan transaksi tidak dilanjutkan ke proses dispensing. Mesin dapat kembali ke proses payment untuk menunggu pembayaran tambahan
5.agar program tidak mengalami kesalahan dalam proses.contohnya mesin tidak boleh mengeluarkan produk jika pengguna belum melakukan pembayaran atau saldo belum mencukupi.

# soal 5

1.kesalahannya terdapat pada operator == yang seharusnya digunakan untuk membandingkan bilangan genap dengan sisa bagi 0, bukan 1
2.bool isEven(int number) {
return number % 2 == 0;
}
3.TDD adalah metode pengembangan program dengan cara membuat pengujian terlebih dahulu sebelum membuat atau memperbaiki kode program
4| Input | Expected Output | Keterangan |
|-------|-----------------|------------------|
| 2 | true | Bilangan genap |
| 5 | false | Bilangan ganjil |
| 0 | true | Nol termasuk genap |

5.Karena pengujian edge cases digunakan untuk menguji kondisi khusus atau batas tertentu agar program tidak mengalami kesalahan ketika menerima input yang tidak biasa
