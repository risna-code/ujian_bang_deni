#include <iostream>

using namespace std;

int main()
{
  int pilihan;
  double angka1, angka2;

  do
  {
    cout << "\n===== KALKULATOR =====\n";
    cout << "1. Penjumlahan\n";
    cout << "2. Pengurangan\n";
    cout << "3. Perkalian\n";
    cout << "4. Pembagian\n";
    cout << "5. Modulo\n";
    cout << "0. Keluar\n";
    cout << "Pilih menu: ";
    cin >> pilihan;

    if (pilihan == 0)
    {
      cout << "Program selesai.\n";
      break;
    }

    if (pilihan >= 1 && pilihan <= 5)
    {
      cout << "Masukkan angka pertama: ";
      cin >> angka1;
      cout << "Masukkan angka kedua: ";
      cin >> angka2;
    }

    switch (pilihan)
    {
    case 1:
      cout << "Hasil: " << angka1 + angka2 << "\n";
      break;
    case 2:
      cout << "Hasil: " << angka1 - angka2 << "\n";
      break;
    case 3:
      cout << "Hasil: " << angka1 * angka2 << "\n";
      break;
    case 4:
      if (angka2 == 0)
      {
        cout << "tolol, angka 0 tidak bisa di bagi\n";
      }
      else
      {
        cout << "Hasil: " << angka1 / angka2 << "\n";
      }
      break;
    case 5:
      if ((int)angka2 == 0)
      {
        cout << "tolol modulo tidak bisa mengunakan angka 0\n";
      }
      else
      {
        cout << "Hasil: " << (int)angka1 % (int)angka2 << "\n";
      }
      break;
    default:
      cout << "mas/mbak tolong literasinya ya(jangan pilih menu yang tidak ada!!!!!!)\n";
      break;
    }

  } while (pilihan != 0);

  return 0;
}
