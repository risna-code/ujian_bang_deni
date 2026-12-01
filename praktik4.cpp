
#include <iostream>
using namespace std;

enum State
{
  IDLE,
  SELECTING,
  PAYMENT,
  DISPENSING,
  ERROR
};

int main()
{

  State state = IDLE;

  int pilihan;
  int pembayaran;
  int harga = 10000;

  while (state != ERROR)
  {

    switch (state)
    {

    case IDLE:

      cout << "\nVending Machine\n";
      cout << "1. Mulai transaksi\n";
      cout << "0. Keluar\n";
      cout << "Pilih: ";
      cin >> pilihan;

      if (pilihan == 1)
      {
        state = SELECTING;
      }
      else if (pilihan == 0)
      {
        cout << "Program selesai\n";
        return 0;
      }
      else
      {
        cout << "Pilihan tidak valid\n";
      }

      break;

    case SELECTING:

      cout << "\nPilih Produk\n";
      cout << "1. Air Mineral (Rp10000)\n";
      cout << "Pilih produk: ";
      cin >> pilihan;

      if (pilihan == 1)
      {
        state = PAYMENT;
      }
      else
      {
        cout << "Produk tidak tersedia\n";
        state = IDLE;
      }

      break;

    case PAYMENT:

      cout << "\nHarga produk: Rp" << harga << "\n";
      cout << "Masukkan pembayaran: ";
      cin >> pembayaran;

      if (pembayaran >= harga)
      {
        state = DISPENSING;
      }
      else
      {
        cout << "Saldo tidak mencukupi\n";
        state = SELECTING;
      }

      break;

    case DISPENSING:

      cout << "\nPembayaran berhasil\n";
      cout << "Produk sedang dikeluarkan\n";

      if (pembayaran > harga)
      {
        cout << "Kembalian: Rp"
             << pembayaran - harga << "\n";
      }

      cout << "Silakan ambil produk Anda\n";

      state = IDLE;

      break;

    case ERROR:

      cout << "Terjadi kesalahan\n";

      break;
    }
  }

  return 0;
}
